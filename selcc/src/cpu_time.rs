//! How long a piece of work takes in this thread's CPU time, for the
//! tests that bound a pass's cost.  The wall clock counts the time the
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
pub(crate) fn timed<R>(work: impl FnOnce() -> R) -> (R, Duration) {
    let (wall, cpu) = (Instant::now(), thread_cpu());
    let r = work();
    let took = match (cpu, thread_cpu()) {
        (Some(a), Some(b)) => b.saturating_sub(a),
        _ => wall.elapsed(),
    };
    (r, took)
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
}
