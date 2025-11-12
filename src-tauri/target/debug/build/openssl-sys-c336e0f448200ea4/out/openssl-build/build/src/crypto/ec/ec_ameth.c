 * in the file LICENSE in the source distribution or at
 * for internal use.
    int nid;

        return 0;
{
    if (penc == NULL)
        ASN1_STRING_free(pval);
    return ret;
}
static int eckey_priv_encode(PKCS8_PRIV_KEY_INFO *p8, const EVP_PKEY *pkey)
    /* set the private key */
{
        return 128;

        ERR_raise(ERR_LIB_EC, ERR_R_PASSED_NULL_PARAMETER);
            goto err;
    }
        <= 0)
    if (privlen != 0) {
        if (BIO_printf(bp, "%*spub:\n", off, "") <= 0)
        if (ASN1_buf_print(bp, pub, publen, off + 4) == 0)
            goto err;
{
    ASN1_PCTX *ctx)
    return 1;

static int ec_pkey_public_check(const EVP_PKEY *pkey)
     */
{


        goto err;
                == 0
    }

         * soon as possible, so that any processing of this BIGNUM might opt for
         * in this case.
            goto err;
    OPENSSL_free(pub_key_buf);
    ret = EVP_PKEY_assign_EC_KEY(to, dupkey);
    ec_cmp_parameters,
const EVP_PKEY_ASN1_METHOD ossl_sm2_asn1_meth = {
    EVP_PKEY_SM2,
