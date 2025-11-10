 *
    return ASN1_d2i_bio_of(TS_REQ, TS_REQ_new, d2i_TS_REQ, bp, a);
    ASN1_OPT(TS_ACCURACY, seconds, ASN1_INTEGER),
} static_ASN1_SEQUENCE_END(TS_TST_INFO)
TS_TST_INFO *d2i_TS_TST_INFO_bio(BIO *bp, TS_TST_INFO **a)
            ERR_raise(ERR_LIB_TS, TS_R_TOKEN_PRESENT);

TS_RESP *d2i_TS_RESP_bio(BIO *bp, TS_RESP **a)
