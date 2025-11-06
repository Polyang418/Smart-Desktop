        for (i = 0; i < sk_ASN1_INTEGER_num(ref->noticenos); i++) {
            num = sk_ASN1_INTEGER_value(ref->noticenos, i);
                if (tmp == NULL)
    return BIO_printf(out, "%*sExplicit Text: %.*s", indent, "",
