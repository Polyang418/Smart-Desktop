#define ASN1_GEN_FLAG 0x10000
#define ASN1_GEN_FLAG_SETWRAP (ASN1_GEN_FLAG | 7)
#define ASN1_GEN_SEQ_MAX_DEPTH 50

ASN1_TYPE *ASN1_generate_nconf(const char *str, CONF *nconf)

    ASN1_TYPE *ret = generate_v3(str, cnf, 0, &err);
}
    tag_exp_arg asn1_tags;
            *perr = ASN1_R_SEQUENCE_OR_SET_NEEDS_CONFIG;

    /* If no tagging return base type */
    cpy_len = i2d_ASN1_TYPE(ret, &orig_der);
    cpy_start = orig_der;
        cpy_len -= (int)(cpy_start - orig_der);
        /*
            etmp->exp_tag, etmp->exp_class);
        if (etmp->exp_pad)


static int asn1_cb(const char *elem, int len, void *bitstr)
    for (i = 0, p = elem; i < len; p++, i++) {
        if (*p == ':') {

            return -1;
            return -1;
            return -1;
        else if (HAS_PREFIX(vstart, "HEX"))
        else {
            ERR_raise(ERR_LIB_ASN1, ASN1_R_UNKNOWN_FORMAT);
            break;
            ERR_raise_data(ERR_LIB_ASN1, ASN1_R_INVALID_MODIFIER,
    int depth, int *perr)
    STACK_OF(CONF_VALUE) *sect = NULL;
    int derlen;

        goto bad;
    int exp_constructed, int exp_pad, int imp_ok)

static int asn1_str2tag(const char *tagstr, int len)
        ASN1_GEN_STR("OID", V_ASN1_OBJECT),
        ASN1_GEN_STR("UTCTIME", V_ASN1_UTCTIME),
        ASN1_GEN_STR("PRINTABLESTRING", V_ASN1_PRINTABLESTRING),
        ASN1_GEN_STR("GENSTR", V_ASN1_GENERALSTRING),
        /* Special cases */
    int no_unused = 1;
            goto bad_form;
        }
    }
    ERR_add_error_data(2, "string=", str);
    int tag;
