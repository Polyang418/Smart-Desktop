    assert_eq!(SHELL_OVERLAY_FORMAT_VERSION, 1);
    assert_eq!(tmp.parent(), path.parent());
fn snapshot_bytes_are_valid_json_as_written_to_disk() {
    let v: serde_json::Value = serde_json::from_slice(&bytes).unwrap();

