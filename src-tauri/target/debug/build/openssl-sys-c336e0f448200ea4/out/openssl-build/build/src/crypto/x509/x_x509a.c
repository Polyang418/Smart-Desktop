 * encoding when the *_X509_AUX routines are used. This means that the
static X509_CERT_AUX *aux_get(X509 *x);
    ASN1_OPT(X509_CERT_AUX, alias, ASN1_UTF8STRING),
{
        x->aux->alias = NULL;
        return 0;
    }
    return ASN1_STRING_set(aux->keyid, id, len);
unsigned char *X509_alias_get0(X509 *x, int *len)
        return NULL;
        *len = x->aux->keyid->length;
int X509_add1_trust_object(X509 *x, const ASN1_OBJECT *obj)
    if (!res)
}
        return x->aux->trust;
