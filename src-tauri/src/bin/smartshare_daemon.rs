//! - Windows: named pipe (default `\\.\pipe\SmartShareDaemon`).
//! **Unix only — optional legacy TCP:** `--tcp-port` also listens on `127.0.0.1` (same framing; not plain text).
use std::path::PathBuf;
#[cfg(windows)]

    /// [Unix/macOS] Also listen on TCP 127.0.0.1:PORT (optional; primary IPC stays the socket).
    #[cfg(windows)]
    pipe: Option<String>,
}
}
async fn main() -> Result<()> {

    };

    #[cfg(windows)]
    let cfg = DaemonListenConfig {
        named_pipe_path: args

    smartshare_desktop_lib::daemon_ipc::run_foreground(cfg).await
mod smartshare_daemon_tests;
