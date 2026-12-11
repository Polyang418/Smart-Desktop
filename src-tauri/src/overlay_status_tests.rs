        version: SHELL_OVERLAY_FORMAT_VERSION,
        errors: vec!["Docs/broken.bin".to_string()],
    }
fn format_version_is_one() {
    assert_eq!(SHELL_OVERLAY_FORMAT_VERSION, 1);
    assert_eq!(SHELL_OVERLAY_FILE_NAME, "shell_overlay_status.json");
    assert!(p.ends_with("SmartShare/shell_overlay_status.json"), "{p:?}");
}
    assert_eq!(shell_overlay_json_path(), shell_overlay_json_path());

    assert_eq!(tmp.parent(), path.parent());
    assert_eq!(

    assert_eq!(
            "updated_ms": 1_700_000_000_123u64,
            "sync_root": "/home/ada/SmartShare",
}
    };
    assert_eq!(v["paused"], true);
fn snapshot_bytes_are_valid_json_as_written_to_disk() {
    let v: serde_json::Value = serde_json::from_slice(&bytes).unwrap();

    assert_eq!(b.errors.len(), 2);
