
    type = EVP_get_digestbyname(OBJ_nid2sn(i));
        ERR_raise(ERR_LIB_ASN1, ASN1_R_UNKNOWN_MESSAGE_DIGEST_ALGORITHM);
    }
        ERR_raise(ERR_LIB_ASN1, ERR_R_INTERNAL_ERROR);
        goto err;
    if (EVP_VerifyFinal(ctx, (unsigned char *)signature->data,
    OSSL_LIB_CTX *libctx, const char *propq)
    int rv = -1;
        rv = ASN1_item_verify_ctx(it, alg, signature, data, ctx);
    int mdnid, pknid;
    }
        /*
         * X509_ALGOR style parameters. Fortunately the only one that needs this
        if (mdnid == NID_undef && pknid == EVP_PKEY_RSA_PSS) {

                goto err;
        ret = -1;
