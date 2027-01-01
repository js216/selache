// SPDX-License-Identifier: GPL-3.0
// cpu_time.rs --- CPU time of a piece of work, for tests that bound it
// Copyright (c) 2026 Jakob Kastelic

//! How long a piece of work takes in this thread's CPU time, for the
//! tests that bound a pass's cost (selcc's passes, selas and seld on
//! big inputs).  The wall clock counts the time the
//! thread waits for a CPU too, so other tests and other load on the
//! machine could fail such a test; CPU time grows only with the work,
//! and a pass that turns quadratic still fails it.

use std::time::{Duration, Instant};

/// CPU time this thread has run so far: nanoseconds from schedstat, or
/// utime plus stime ticks (USER_HZ, 100 a second) from stat where
/// schedstat is missing.  None where neither can be read (not Linux).
fn thread_cpu() -> Option<Duration> {
    if let Some(ns) = std::fs::read_to_string("/proc/thread-self/schedstat")
        .ok()
        .and_then(|s| s.split_whitespace().next()?.parse::<u64>().ok())
    {
        return Some(Duration::from_nanos(ns));
    }
    let s = std::fs::read_to_string("/proc/thread-self/stat").ok()?;
    let f: Vec<&str> = s.rsplit_once(") ")?.1.split(' ').collect();
    // utime and stime, fields 14 and 15 of the line
    let ticks = f.get(11)?.parse::<u64>().ok()? + f.get(12)?.parse::<u64>().ok()?;
    Some(Duration::from_millis(ticks * 10))
}

/// Run `work` and give its result with the CPU time it took in this
/// thread; the wall clock stands in only where CPU time cannot be read.
pub fn timed<R>(work: impl FnOnce() -> R) -> (R, Duration) {
    let (wall, cpu) = (Instant::now(), thread_cpu());
    let r = work();
    let took = match (cpu, thread_cpu()) {
        (Some(a), Some(b)) => b.saturating_sub(a),
        _ => wall.elapsed(),
    };
    (r, took)
}

/// How many times the CPU time of `work(4 * n)` is that of `work(n)`,
/// for a test that the work grows linearly with its input: about 4
/// then, and 16 for work that grows with the square of it.  A fixed
/// cost only brings it nearer 1.  Each is the least of five runs, a
/// run calling the work again until it has taken 50 ms (the thread's
/// CPU time may move only at the scheduler's tick, every few ms).  The
/// runs of the two sizes take turns: a CPU shared with another thread
/// of its core, or clocked down, runs everything slower for a while,
/// and the runs of one size all in such a while and the other's all
/// out of it is the likely reason a quadratic once measured 7.3 on a
/// loaded machine.
pub fn growth(n: usize, mut work: impl FnMut(usize)) -> f64 {
    let mut run = |n: usize| {
        let mut calls = 0u32;
        let ((), took) = timed(|| {
            let (wall, cpu) = (Instant::now(), thread_cpu());
            loop {
                work(n);
                calls += 1;
                let spent = match (cpu, thread_cpu()) {
                    (Some(a), Some(b)) => b.saturating_sub(a),
                    _ => wall.elapsed(),
                };
                if spent >= Duration::from_millis(50) {
                    break;
                }
            }
        });
        took / calls
    };
    let (mut small, mut big) = (Duration::MAX, Duration::MAX);
    for _ in 0..5 {
        small = small.min(run(n));
        big = big.min(run(4 * n));
    }
    big.as_secs_f64() / small.max(Duration::from_nanos(1)).as_secs_f64()
}

/// Fail unless `work` grows linearly with its input: `growth(n, work)`
/// under 7, where work growing with the square of its input gives about
/// 16.  A ratio, not a bound on the time, so it holds on a slow build
/// (unoptimized, or instrumented for coverage) as on a fast one.
pub fn linear(what: &str, n: usize, work: impl FnMut(usize)) {
    let g = growth(n, work);
    assert!(g < 7.0, "{what}: four times as much took {g:.1} times as long");
}

#[cfg(test)]
mod tests {
    /// A thread that sleeps uses next to no CPU time, though the wall
    /// clock runs on: what a loaded machine does to a timed test.
    #[test]
    fn waiting_is_not_counted() {
        let ((), took) = super::timed(|| std::thread::sleep(std::time::Duration::from_millis(300)));
        assert!(took < std::time::Duration::from_millis(150), "{took:?}");
    }

    /// Work is counted: spinning until this thread has run 50 ms, the
    /// time `timed` gives is at least that, however long the wall clock
    /// took to give the thread those 50 ms on a loaded machine.
    #[test]
    fn work_is_counted() {
        let Some(start) = super::thread_cpu() else { return };
        let ((), took) = super::timed(|| {
            let wall = std::time::Instant::now();
            while super::thread_cpu().is_some_and(|t| t - start < std::time::Duration::from_millis(50)) {
                assert!(wall.elapsed() < std::time::Duration::from_secs(600), "this thread never ran 50 ms");
                std::hint::black_box(0u64);
            }
        });
        assert!(took >= std::time::Duration::from_millis(40), "{took:?}");
    }

    /// Work linear in its input grows about four times, and work
    /// quadratic in it about sixteen.
    #[test]
    fn growth_tells_linear_from_quadratic() {
        let spin = |units: usize| {
            let mut x = 0u64;
            for i in 0..units as u64 * 20_000 {
                x = std::hint::black_box(x.wrapping_mul(31).wrapping_add(i));
            }
            std::hint::black_box(x);
        };
        let linear = super::growth(20, spin);
        assert!((2.0..8.0).contains(&linear), "linear work grew {linear:.1} times");
        let quadratic = super::growth(20, |n| spin(n * n / 4));
        assert!(quadratic > 10.0, "quadratic work grew only {quadratic:.1} times");
    }
}
