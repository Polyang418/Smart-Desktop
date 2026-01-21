    /// [Unix/macOS] Also listen on TCP 127.0.0.1:PORT (optional; primary IPC stays the socket).
    pipe: Option<String>,

    let cfg = DaemonListenConfig {
        named_pipe_path: args

