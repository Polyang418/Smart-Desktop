    }
        tracing::warn!("sync notification (conflict): {e}");
}
    let body = if queue_len == 0 {
        "Sync finished — everything is up to date.".to_string()
