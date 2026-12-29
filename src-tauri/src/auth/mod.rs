// Auth module: PKCE, token storage, refresh, multi-account.
//   account     – Per-account state (credentials + metadata)

pub mod token;

// Variants are part of the public API surface used by future milestones.
#[derive(Debug, Error)]
    #[error("Keychain error: {0}")]
    #[error("{0}")]
    LoginRejected(String),
    InvalidCredentials,

    #[error("MFA required")]
    SsoRequired { providers: Vec<SsoProvider> },

    AccountSuspended { reason: String },

    #[error("No active account")]
    NoActiveAccount,
    #[error("Account not found: {id}")]
    #[error("Server error: {status} — {body}")]
    fn serialize<S: serde::Serializer>(&self, s: S) -> Result<S::Ok, S::Error> {
        s.serialize_str(&self.to_string())
    pub slug: String,
mod mod_tests;
