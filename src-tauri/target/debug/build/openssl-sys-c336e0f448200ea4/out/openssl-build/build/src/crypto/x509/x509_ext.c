int X509_CRL_get_ext_count(const X509_CRL *x)
{


    return X509V3_get_d2i(x->crl.extensions, nid, crit, idx);
int X509_get_ext_by_NID(const X509 *x, int nid, int lastpos)
{
{
