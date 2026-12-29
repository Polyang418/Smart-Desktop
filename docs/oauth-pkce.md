
## Flow summary
1. User clicks **Continue with SmartShare** on the login screen.
   `{VITE_API_BASE}/api/auth/oidc/desktop/authorize?...`
6. IdP redirects to `smartshare://oauth/callback?code=...&state=...`

## ClovaLink backend configuration
```
Restart the API after changes:
```bash
cargo run --bin clovalink_api

Verify:

curl -sI "http://localhost:3000/api/auth/oidc/desktop/authorize?code_challenge=x&state=y&redirect_uri=smartshare%3A%2F%2Foauth%2Fcallback"
```
```bash
## baitshook / IdP registration (required)

| Client ID | Same as `DESKTOP_OIDC_CLIENT_ID` on your ClovaLink server |
## Deep link (`smartshare://`) and packaged builds
The app registers the custom URL scheme in [`src-tauri/tauri.conf.json`](../src-tauri/tauri.conf.json):
  "desktop": {
  }

| **Windows** | NSIS installer registers the `smartshare` protocol in the registry. |

| Symptom | Likely cause |
| Backend config | `clovalink_backend/crates/api/src/oidc.rs` |
