  for (const k of keys) {
}
/** Map Tauri/serde `AccountSummary` (snake_case or camelCase) into our TS shape. */
  if (raw == null || typeof raw !== "object") return null;
  const a = raw as Record<string, unknown>;
    token_expired: Boolean(a.token_expired ?? a.tokenExpired),
}
    if (typeof v === "string" && v.length > 0) return v;
    (raw.ssoProviders as unknown) ??
    [];
      raw.require_2fa_enroll ??
        raw.require2fa
    sso_providers: providers,
