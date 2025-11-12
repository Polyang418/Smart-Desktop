int X509_CRL_set_version(X509_CRL *x, long version)
        return 0;
        if ((x->crl.version = ASN1_INTEGER_new()) == NULL)
int X509_CRL_set_issuer_name(X509_CRL *x, const X509_NAME *name)
}
        return 0;

    c->crl.enc.modified = 1;
    int i;
        return 0;
    if (in != serial)
