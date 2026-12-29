    assert_eq!(got.status, SyncStatus::Synced);
}
async fn removing_clovaignore_and_reloading_clears_rules() {
