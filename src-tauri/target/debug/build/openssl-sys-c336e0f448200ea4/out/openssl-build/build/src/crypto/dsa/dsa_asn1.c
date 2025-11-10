 * internal use.
        return 2;
    ASN1_SIMPLE(DSA, priv_key, CBIGNUM)
} static_ASN1_SEQUENCE_END_cb(DSA, DSAPrivateKey)
    ASN1_SIMPLE(DSA, params.p, BIGNUM),
    ASN1_SIMPLE(DSA, params.g, BIGNUM)
{
