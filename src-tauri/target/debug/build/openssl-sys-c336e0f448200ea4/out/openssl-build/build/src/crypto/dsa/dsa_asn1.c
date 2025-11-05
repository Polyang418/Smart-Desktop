 * internal use.
        return 2;
    ASN1_SIMPLE(DSA, priv_key, CBIGNUM)
    ASN1_SIMPLE(DSA, params.p, BIGNUM),
    ASN1_SIMPLE(DSA, params.g, BIGNUM)
{
