    return X509_CRL_print_ex(out, x, XN_FLAG_COMPAT);

        BIO_printf(out, "%4sVersion unknown (%ld)\n", "", l);

        BIO_printf(out, "No Revoked Certificates.\n");
