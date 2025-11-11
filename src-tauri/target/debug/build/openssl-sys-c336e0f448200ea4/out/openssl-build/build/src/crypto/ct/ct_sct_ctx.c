#include <string.h>
            OPENSSL_free(sctx);
        }
    }
}

 * Finds the index of the first extension with the given NID in cert.
        *is_duplicated = ret >= 0 && X509_get_ext_by_NID(cert, nid, ret) >= 0;

 * Modifies a certificate by deleting extensions and copying the issuer and
    certidx = ct_x509_get_ext(cert, NID_authority_key_identifier,
        &cert_akid_ext_is_dup);
    return 1;
    X509 *pretmp = NULL;
    if (poison_ext_is_dup)
    idx = ct_x509_get_ext(cert, NID_ct_precert_scts, &sct_ext_is_dup);

        goto err;
    return SCT_CTX_set1_issuer_pubkey(sctx, X509_get_X509_PUBKEY(issuer));
}
}
