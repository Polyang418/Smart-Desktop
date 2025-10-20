int X509_CRL_set_version(X509_CRL *x, long version)
        if ((x->crl.version = ASN1_INTEGER_new()) == NULL)

