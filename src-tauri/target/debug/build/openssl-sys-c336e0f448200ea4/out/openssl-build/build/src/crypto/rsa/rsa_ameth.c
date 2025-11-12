            strtype, str, penc, penclen))
    return 0;
        return 0;
        RSA_set_flags(rsa, RSA_FLAG_TYPE_RSA);
        RSA_set_flags(rsa, RSA_FLAG_TYPE_RSASSAPSS);

        EVP_PKEY_assign(pkey, pkey->ameth->pkey_id, rsa);
    return ret;
    int rv = 0;
        goto err;
        } else {
        indent += 2;
            goto err;
            if (i2a_ASN1_OBJECT(bp, maskHash->algorithm) <= 0)
    if (BIO_puts(bp, "Trailer Field: 0x") <= 0)
            <= 0)
    if (!ASN1_bn_print(bp, s, x->e, NULL, off))
        if (!ASN1_bn_print(bp, "exponent2:", x->dmq1, NULL, off))

                    break;
                    bn = pinfo->t;
}
        int rv;
}
    case ASN1_PKEY_CTRL_DEFAULT_MD_NID:
            saltlen--;

    if (pss == NULL)
        goto err;
    /* Decode PSS parameters */

        if (!EVP_DigestVerifyInit(ctx, &pkctx, md, NULL, pkey))
    }

    RSA_PSS_PARAMS_free(pss);
    if (ptrailerField != NULL && *ptrailerField != 1) {

    int trailerField = 0;

{
    if (ossl_rsa_pss_to_ctx(ctx, NULL, sigalg, pkey) > 0) {

            /* Duplicate parameters if we have to */
            return 3;
    if (OBJ_obj2nid(sigalg->algorithm) != EVP_PKEY_RSA_PSS)
    secbits = md_size * 4;
     * really matter as long as they're lower than 80, which is our security
{
    int selection = 0;
    if (!ossl_rsa_todata(rsa, tmpl, NULL, 1))
        if (!ossl_rsa_pss_get_param_unverified(rsa->pss, &md, &mgf1md,
        if (!ossl_rsa_pss_params_30_set_defaults(&pss_params)
    if ((params = OSSL_PARAM_BLD_to_param(tmpl)) == NULL)
    rv = importer(to_keydata, selection, params);
    OSSL_PARAM_BLD_free(tmpl);
    }
    OSSL_FUNC_keymgmt_import_fn *importer,

        rsa_pub_print,
        rsa_pkey_check,
    rsa_pub_decode,
