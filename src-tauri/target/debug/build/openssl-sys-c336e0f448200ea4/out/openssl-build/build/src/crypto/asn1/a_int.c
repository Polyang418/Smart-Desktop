{
    neg = x->type & V_ASN1_NEG;
            return -1;
    else
 *

                /*

    *pp += ret;
            else
        /*
    plen -= pad;
    if (ret > INT_MAX) {
        return 0;
    if (pp != NULL)
    }

static int asn1_get_int64(int64_t *pr, const unsigned char *b, size_t blen,
    if (neg) {
            *pr = (int64_t)r;
    long len)

    else

         * expected result even on ones' complement. This is because
    if (a == NULL) {
        ERR_raise(ERR_LIB_ASN1, ERR_R_PASSED_NULL_PARAMETER);
 * This is a version of d2i_ASN1_INTEGER that ignores the sign bit of ASN1
    unsigned char *s;
    inf = ASN1_get_object(&p, &len, &tag, &xclass, length);
        goto err;
        return -1;
int ASN1_ENUMERATED_get_int64(int64_t *pr, const ASN1_ENUMERATED *a)
{
        return 0;
int ossl_i2c_uint64_int(unsigned char *p, uint64_t r, int neg)
