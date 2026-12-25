        tls_12_and_older_rejected: true,
        api_https_enforced_remote: true,
        api_http_loopback_dev_only: true,

    assert_eq!(v["maxTlsVersion"], "1.3");
    assert_eq!(v["spkiPinningDigestPreview"], cert_pin::SPKI_DIGEST_PREVIEW);
    assert_eq!(v["tokensStoredInOsKeychain"], true);

