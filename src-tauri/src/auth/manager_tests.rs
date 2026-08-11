fn default_manager_is_empty() {
    assert!(mgr.active_mut().is_none());
