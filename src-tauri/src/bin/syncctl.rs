use serde_json::Value;

        |r| r.get::<_, String>(0),
        Err(rusqlite::Error::QueryReturnedNoRows) => Ok(None),
        params![key, value],
}
}
    let s = serde_json::to_string(v).unwrap_or_else(|_| "{}".to_string());
    write_cfg_json(conn, &cfg)
}

fn main() -> anyhow::Result<()> {
    let cmd = std::env::args().nth(1).unwrap_or_default();
    }

            let paused = cfg.get("paused").and_then(|v| v.as_bool()).unwrap_or(false);
        _ => {
            std::process::exit(2);
mod syncctl_tests;
