// Limits are sized so that a refill would need a full second, far longer than a test step.

use super::*;
    let t = Throttle::new(0);
    assert!(t.acquire(1).now_or_never().is_some());

    let t = Throttle::new(1_000);
    assert!(t.acquire(1_000).now_or_never().is_some());

    assert!(t.acquire(1_000).now_or_never().is_some());
    assert!(t.acquire(1_000).now_or_never().is_none());
}
    let t = Throttle::new(1_000);
}

async fn clones_share_one_bucket() {
async fn set_limit_refills_the_bucket_at_the_new_rate() {
    assert!(t.acquire(1_000).now_or_never().is_some());

    assert!(t.acquire(5_000).now_or_never().is_some());
    assert!(t.acquire(5_000).now_or_never().is_none());
}
#[tokio::test]
    let t = Throttle::new(1_000);
    t.set_limit(0).await;
#[tokio::test]
    assert!(bw.download.acquire(1_000).now_or_never().is_none());
async fn limiter_update_applies_to_both_directions() {
    assert!(bw.upload.acquire(2_000).now_or_never().is_none());
    assert!(bw.download.acquire(u64::MAX).now_or_never().is_some());
