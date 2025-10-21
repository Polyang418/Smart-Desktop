}

 * Modifies a certificate by deleting extensions and copying the issuer and
        &cert_akid_ext_is_dup);

    return SCT_CTX_set1_issuer_pubkey(sctx, X509_get_X509_PUBKEY(issuer));
}
