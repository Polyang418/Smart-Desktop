 * (VC-WIN64A) build, which does not work from Linux/macOS hosts. Fail fast with a clear hint.
Reason: SQLCipher uses vendored OpenSSL (VC-WIN64A), which cannot be configured from a Unix host.
  • Ship installers: run "npm run tauri build" on Windows (or use GitHub Actions windows-latest).
See README.md → "Distributing on Windows" → "Building on Ubuntu".
