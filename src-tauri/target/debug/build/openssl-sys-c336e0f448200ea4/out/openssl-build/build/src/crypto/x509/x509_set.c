
/*
        ASN1_INTEGER_free(x->cert_info.version);
    in = &x->cert_info.serialNumber;
    if (in != serial)
    x->cert_info.enc.modified = 1;
{
int ossl_x509_set1_time(int *modified, ASN1_TIME **ptm, const ASN1_TIME *tm)
    *ptm = new;

ASN1_TIME *X509_getm_notBefore(const X509 *x)
    return EVP_PKEY_type(OBJ_obj2nid(x->sig_alg.algorithm));
int X509_SIG_INFO_get(const X509_SIG_INFO *siginf, int *mdnid, int *pknid,
        *pknid = siginf->pknid;
void X509_SIG_INFO_set(X509_SIG_INFO *siginf, int mdnid, int pknid,

        /*
        break;
        break;
            return 0;
int ossl_x509_init_sig_info(X509 *x)
