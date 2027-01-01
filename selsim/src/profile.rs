// SPDX-License-Identifier: GPL-3.0
// profile.rs --- the cycles each instruction is charged, for -profile
// Copyright (c) 2026 Jakob Kastelic

//! `Steps` charges each instruction the cycles from its start to the
//! next one's, as `Machine::watch` reports them.

/// The cycles and runs of each instruction so far: a step is charged the
/// cycles until the next one begins.
///
/// The clock does not only run forward between two steps: the timing
/// model takes back cycles it charged earlier once it learns they were
/// not spent (a DO loop's pass in L2 whose fetch took less than its
/// instructions were charged, a loop exit's correction), so the clock at
/// the next step can be below the clock at this one.  Such a credit is taken from
/// the steps that were charged the cycles, the latest first, never
/// charged to this step as a negative count (which wrapped to about
/// 2^64).  The counts thus sum to the cycles run and none is negative.
#[derive(Default)]
pub struct Steps {
    /// Each instruction's cycles and runs.
    pub per_pc: std::collections::HashMap<u32, (u64, u64)>,
    last: Option<(u32, u64)>,
    /// The latest steps charged cycles no credit has taken back yet,
    /// oldest first: the instruction and the cycles still charged to it.
    charged: std::collections::VecDeque<(u32, u64)>,
    /// A credit larger than every charge `charged` still holds, taken
    /// from the charges that follow instead.
    debt: u64,
}

impl Steps {
    /// How many charges a credit can reach back through.  A credit never
    /// takes back more than one loop pass ran, far fewer than these.
    const REACH: usize = 1 << 16;

    /// The instruction at `pc` begins with the clock at `cycles`.
    pub fn step(&mut self, pc: u32, cycles: u64) {
        if let Some((p, at)) = self.last {
            self.per_pc.entry(p).or_default().1 += 1;
            if cycles >= at {
                let pay = (cycles - at).min(self.debt);
                self.debt -= pay;
                let c = cycles - at - pay;
                if c > 0 {
                    self.per_pc.entry(p).or_default().0 += c;
                    self.charged.push_back((p, c));
                    if self.charged.len() > Self::REACH {
                        self.charged.pop_front();
                    }
                }
            } else {
                let mut credit = at - cycles;
                while credit > 0 {
                    let Some((q, c)) = self.charged.back_mut() else { break };
                    let take = credit.min(*c);
                    *c -= take;
                    credit -= take;
                    self.per_pc.get_mut(q).expect("a charged step is counted").0 -= take;
                    if *c == 0 {
                        self.charged.pop_back();
                    }
                }
                self.debt += credit;
            }
        }
        self.last = Some((pc, cycles));
    }
}

#[cfg(test)]
mod tests {
    /// The counts of `steps`, each instruction's cycles and runs.
    fn counts(steps: &[(u32, u64)]) -> Vec<(u32, (u64, u64))> {
        let mut s = super::Steps::default();
        for &(pc, c) in steps {
            s.step(pc, c);
        }
        let mut v: Vec<_> = s.per_pc.into_iter().collect();
        v.sort();
        v
    }

    #[test]
    fn a_step_is_charged_the_cycles_until_the_next() {
        assert_eq!(counts(&[(0x10, 0), (0x11, 3), (0x10, 4), (0, 9)]), [(0x10, (8, 2)), (0x11, (1, 1))]);
    }

    /// A clock that runs back (a loop's exit credit) takes the cycles from
    /// the steps charged them, the latest first: no count goes negative
    /// (it printed as 18446744073709551607) and they sum to the run.
    #[test]
    fn a_credit_is_taken_from_the_steps_charged() {
        // 0x12 runs the clock back 3 cycles: 1 from 0x11, then 2 from 0x10.
        let v = counts(&[(0x10, 0), (0x11, 5), (0x12, 6), (0x13, 3), (0, 10)]);
        assert_eq!(v, [(0x10, (3, 1)), (0x11, (0, 1)), (0x12, (0, 1)), (0x13, (7, 1))]);
        assert_eq!(v.iter().map(|e| e.1 .0).sum::<u64>(), 10);
    }

    /// A credit past every charge in reach is paid from the charges after.
    #[test]
    fn a_credit_beyond_reach_is_paid_later() {
        let v = counts(&[(0x10, 4), (0x11, 2), (0x12, 5), (0, 9)]);
        assert_eq!(v, [(0x10, (0, 1)), (0x11, (1, 1)), (0x12, (4, 1))]);
        assert_eq!(v.iter().map(|e| e.1 .0).sum::<u64>(), 9 - 4);
    }
}
