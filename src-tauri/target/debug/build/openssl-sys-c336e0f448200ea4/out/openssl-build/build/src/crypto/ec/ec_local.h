 * Licensed under the Apache License 2.0 (the "License").  You may not use


#define EC_FLAGS_DEFAULT_OCT 0x1
#define EC_FLAGS_CUSTOM_CURVE 0x2
    int field_type; /* a NID */
    void (*group_clear_finish)(EC_GROUP *);
    int (*group_check_discriminant)(const EC_GROUP *, BN_CTX *);
    /*
        size_t len, BN_CTX *);
    int (*mul)(const EC_GROUP *group, EC_POINT *r, const BIGNUM *scalar,
    int (*keygenpub)(EC_KEY *eckey);
        const BIGNUM *kinv, const BIGNUM *r,
                          * ASN1) */
    size_t seed_len;
     * field.
     * poly[k+1]=-1. All elliptic curve irreducibles have at most 5 non-zero
    g->pre_comp_type = PCT_##type, g->pre_comp.type = pre
    EC_POINT *pub_key;
#endif
    size_t dirty_cnt; /* If any key material changes, increment this */
    int Z_is_one; /* enable optimized point arithmetic for
NISTP521_PRE_COMP *EC_nistp521_pre_comp_dup(NISTP521_PRE_COMP *);
    BN_CTX *);
int ossl_ec_GFp_simple_points_make_affine(const EC_GROUP *, size_t num,
    EC_POINT *r, EC_POINT *s,
int ossl_ec_GFp_mont_field_decode(const EC_GROUP *, BIGNUM *r, const BIGNUM *a,

int ossl_ec_GFp_nist_field_mul(const EC_GROUP *, BIGNUM *r, const BIGNUM *a,
    const BIGNUM *scalars[], BN_CTX *ctx);
int ossl_ec_GFp_nistp521_group_set_curve(EC_GROUP *group, const BIGNUM *p,
    const EC_POINT *point,
    void (*felem_square)(void *out, const void *in),
 *  \param   libctx The associated library context or NULL for the default
 *  \return  newly created EC_GROUP object or NULL in case of an error.
#define EC_KEY_METHOD_DYNAMIC 1
ECDSA_SIG *ossl_ecdsa_sign_sig(const unsigned char *dgst, int dgst_len,
    const BIGNUM *in_kinv, const BIGNUM *in_r,
/*-
 * This functions computes a single point multiplication over the EC group,
 *
}


    return 1;
