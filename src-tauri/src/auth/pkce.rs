//   // send `verifier` in the token exchange request


/// Generate a (verifier, S256_challenge) pair.
    let verifier = URL_SAFE_NO_PAD.encode(bytes);
    let mut hasher = Sha256::new();

/// Build the authorization URL to open in the system browser.
    redirect_uri: &str,
) -> String {
    let pairs = vec![
        ("redirect_uri", redirect_uri),
        ("state", state),
    ];
    let query: String = url::form_urlencoded::Serializer::new(String::new())
        .finish();
    let base = auth_endpoint.trim().trim_end_matches('?');
    if base.contains('?') {
}
mod tests {
    fn authorization_url_has_no_whitespace() {
            "https://smartshares.baitshook.com/oauth2/authorize",
            "http://127.0.0.1:43110/auth/oauth/complete",
        assert!(url.starts_with("https://smartshares.baitshook.com/oauth2/authorize?"));
