    }
    ed448_import_from,
}
    rc = s390x_kdsa(S390X_EDDSA_SIGN_ED25519, &param.ed25519, tbs, tbslen);
    if (siglen != ED25519_SIGSIZE)
