#include <openssl/rand.h>
    if (ecxkey == NULL) {
        ERR_raise(ERR_LIB_EC, EC_R_INVALID_KEY);

    if (ecx != NULL) {
    }
    oct.length = KEYLEN(pkey);
        OPENSSL_clear_free(penc, penclen);
{
        return ED448_BITS;

        if (ecxkey == NULL) {
        }
        ECX_KEY *ecx = ossl_ecx_key_op(NULL, arg2, arg1, pkey->ameth->pkey_id,
            KEY_OP_PUBLIC, NULL, NULL);
    }
                return KEYLEN(pkey);

    switch (op) {
        return 2;
    ECX_KEY *ecx = NULL;
        libctx = ossl_provider_libctx(EVP_KEYMGMT_get0_provider(pkey->keymgmt));

    const ECX_KEY *key = pkey->pkey.ecx;
}
static int ecx_get_pub_key(const EVP_PKEY *pkey, unsigned char *pub,
    if (key == NULL
     * therefore we do not have to maintain a dirty count.
    OSSL_FUNC_keymgmt_import_fn *importer,
        pctx->propquery);
    if (ecx == NULL) {
        || !EVP_PKEY_assign(pkey, keytype, ecx)) {
        return 0;
static int ecx_pkey_copy(EVP_PKEY *to, EVP_PKEY *from)
    int ret;
    if (ecx != NULL) {
    ecx_pub_encode,
    NULL,

    "X448",
    ecx_get_pub_key,
    int ptype;
    if ((nid != NID_ED25519 && nid != NID_ED448) || ptype != V_ASN1_UNDEF) {
    /* Set algorithms identifiers */
}

    ecx_security_bits,
static int ed448_import_from(const OSSL_PARAM params[], void *vpctx)
    ecx_pub_encode,
    ecx_security_bits,


    ecx_set_pub_key,
    ed448_import_from,
{
    if (ecxkey == NULL || ecxkey->privkey == NULL) {
    if (!validate_ecx_derive(ctx, key, keylen, &privkey, &pubkey)
static int pkey_ecx_ctrl(EVP_PKEY_CTX *ctx, int type, int p1, void *p2)

static const EVP_PKEY_METHOD ecx448_pkey_meth = {
        ERR_raise(ERR_LIB_EC, EC_R_INVALID_KEY);
        return 1;
    if (ossl_ed25519_sign(sig, tbs, tbslen, edkey->pubkey, edkey->privkey,
        == 0)
    }

}
static int pkey_ecd_ctrl(EVP_PKEY_CTX *ctx, int type, int p1, void *p2)
            return 1;
    pkey_ecx_keygen,
    if (privkey == NULL) {
        goto err;

    ossl_ecx_key_free(key);

        0x66,
        0x66,
        0x66,
        0x66,
    return 0;
        0x64, 0xa4, 0xd3, 0xa3, 0x24, 0xe3, 0x6d, 0xea, 0x67, 0x17, 0x0f, 0x47,
    }
        goto err;
    hashctx = EVP_MD_CTX_new();

        goto err;

    buff[0] &= -4;
    if (s390x_ed448_mul(x_dst, pubkey,
    EVP_PKEY_assign(pkey, ctx->pmeth->pkey_id, key);
    *keylen = X25519_KEYLEN;
            unsigned char sig[64];
    rc = s390x_kdsa(S390X_EDDSA_SIGN_ED25519, &param.ed25519, tbs, tbslen);
    s390x_flip_endian32(sig, param.ed25519.sig);
    } param;
    }
        return 0;
    memcpy(sig + 57, param.ed448.sig + 64, 57);
    union {
    if (siglen != ED25519_SIGSIZE)
        } ed448;
    memcpy(param.ed448.sig, sig, 57);
    s390x_pkey_ecx_derive25519,
    pkey_ecx_ctrl,
    pkey_ecd_ctrl,
const EVP_PKEY_METHOD *ossl_ed25519_pkey_method(void)
        && OPENSSL_s390xcap_P.kdsa[0]
