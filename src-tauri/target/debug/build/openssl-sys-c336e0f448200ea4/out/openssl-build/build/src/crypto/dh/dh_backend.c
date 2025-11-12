    if (!dh_ffc_params_fromdata(dh, params))

        goto err;
    BN_free(pub_key);

}
}
        return NULL;
            || !dh_bn_dup_check(&dupkey->pub_key, dh->pub_key)))
        goto err;
        && ((selection & OSSL_KEYMGMT_SELECT_DOMAIN_PARAMETERS) == 0
    const ASN1_STRING *pstr;
        goto decerr;
    pstr = pval;
        ERR_raise(ERR_LIB_DH, DH_R_BN_ERROR);
    if (!DH_set0_key(dh, NULL, privkey_bn))
        goto dherr;


}
