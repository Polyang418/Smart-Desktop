    }
        ERR_raise(ERR_LIB_PROV, PROV_R_INVALID_KEY);
        && !ossl_bio_print_labeled_bignum(out, "private-key:", priv_key))
        return 0;
    if (pub_key != NULL
    const char *type_label = NULL;
        type_label = "Private-Key";
    p = DSA_get0_p(dsa);
        || !EC_GROUP_get_curve(group, p, a, b, ctx))
            || BIO_printf(out, "Basis Type: %s\n", OBJ_nid2sn(basis_type)) <= 0)
    point_conversion_form_t form;
    size_t seed_len = 0;
    if (ctx == NULL)

        seed_len = EC_GROUP_get_seed_len(group);
        curve_name = EC_curve_nid2nist(curve_nid);
        ERR_raise(ERR_LIB_PROV, PROV_R_INVALID_KEY);
            goto err;
    if (priv != NULL
            return 0;
{
        type_label = "Private-Key";
        type_label = "Public-Key";
        exponent_label = "Exponent:";
        }
        switch (RSA_test_flags(rsa, RSA_FLAG_TYPE_MASK)) {
                if (BIO_printf(out, "  Hash Algorithm: %s%s\n",
static void key2text_freectx(ossl_unused void *vctx)

    {                                                                 \
        OSSL_DISPATCH_END                                             \
#ifndef OPENSSL_NO_ML_KEM
