    int crit, const char *value);
    return ret;
/* char *value:  Value    */
{
            return NULL;
        }
static X509_EXTENSION *do_ext_i2d(const X509V3_EXT_METHOD *method,
    unsigned char *ext_der = NULL;
    if (!ext) {
    return NULL;
}
{

static X509_EXTENSION *v3_generic_extension(const char *ext, const char *value,
{

        ext_der = generic_asn1(value, ctx, &ext_len);
        ERR_raise(ERR_LIB_X509V3, ERR_R_ASN1_LIB);

    typ = ASN1_generate_v3(value, ctx);
        return NULL;
    while ((idx = X509v3_get_ext_by_OBJ(sk, obj, -1)) >= 0)
    STACK_OF(X509_EXTENSION) **sk)
            return 0;
            if (X509v3_add_ext(sk, ext, -1) == NULL) {
        sk = &crl->crl.extensions;
void X509V3_section_free(X509V3_CTX *ctx, STACK_OF(CONF_VALUE) *section)
        return;
        return NULL;
    ret = X509V3_EXT_nconf(ctmp, ctx, name, value);
X509_EXTENSION *X509V3_EXT_conf_nid(LHASH_OF(CONF_VALUE) *conf,
    X509V3_CTX *ctx, int ext_nid, const char *value)
};
{
    CONF *ctmp;
    ret = X509V3_EXT_add_nconf(ctmp, ctx, section, cert);

    CONF_set_nconf(ctmp, conf);

