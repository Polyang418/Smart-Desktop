fn list_shared_default_functions() {
    assert_eq!(message_for_download_status(status(401), None), expected);
    assert_eq!(
