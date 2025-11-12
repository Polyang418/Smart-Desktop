int X509_REQ_print_fp(FILE *fp, X509_REQ *x)
        return 0;
            if (BIO_printf(bp, "%8sVersion: %ld (0x%lx)\n", "", l + 1, (unsigned long)l) <= 0)
            goto err;

                ASN1_OBJECT *aobj;
                        goto err;
                case V_ASN1_NUMERICSTRING:
                }
                ASN1_OBJECT *obj;
                if (!X509V3_EXT_print(bp, ex, cflag, 20)) {
                            <= 0)
    if (!(cflag & X509_FLAG_NO_SIGDUMP)) {
            goto err;
