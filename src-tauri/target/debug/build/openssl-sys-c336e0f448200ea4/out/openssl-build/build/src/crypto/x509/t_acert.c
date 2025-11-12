/*
 *


        at = X509_ATTRIBUTE_get0_type(a, i);
                goto err;
            if (ASN1_parse_dump(bp, at->value.sequence->data,
                goto err;
    if ((nmflags & XN_FLAG_SEP_MASK) == XN_FLAG_SEP_MULTILINE) {
        mlch = '\n';
        if (l == X509_ACERT_VERSION_2) {

        const GENERAL_NAMES *holderEntities;

                if (BIO_write(bp, "\n", 1) <= 0)


            if (BIO_printf(bp, "%12sSerial: ", "") <= 0)
                if (BIO_printf(bp, "%12sIssuer UID: ", "") <= 0)
            if (BIO_write(bp, "\n", 1) <= 0)
        }
                goto err;

        if (BIO_printf(bp, "%8sValidity\n", "") <= 0)
            goto err;
        const X509_ALGOR *sig_alg;
        if (X509_signature_print(bp, sig_alg, sig) <= 0)
err:
