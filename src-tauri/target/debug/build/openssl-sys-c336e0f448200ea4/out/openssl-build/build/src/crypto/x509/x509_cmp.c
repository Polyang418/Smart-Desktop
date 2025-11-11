    if (a == NULL)
    if (digest == NULL)
    return ret;
    return X509_NAME_cmp(a->cert_info.subject, b->cert_info.subject);
    if ((a->flags & EXFLAG_NO_FINGERPRINT) == 0
{
#ifndef OPENSSL_NO_MD5



 * Although "cmp" operations are generally prototyped to take "const"
 * operations may involve ensuring the hashes are up-to-date and ensuring
        return rv < 0 ? -1 : 1;
            b->cert_info.enc.enc, a->cert_info.enc.len);
    if ((flags & X509_ADD_FLAG_NO_DUP) != 0) {
    return 1;

    for (i = 0; i < n; i++) {
        return -1;
        ret = i2d_X509_NAME((X509_NAME *)b, NULL);
    }

        ret = (((unsigned long)md[0]) | ((unsigned long)md[1] << 8L) | ((unsigned long)md[2] << 16L) | ((unsigned long)md[3] << 24L)) & 0xffffffffL;
    unsigned char md[16];
X509 *X509_find_by_subject(STACK_OF(X509) *sk, const X509_NAME *name)
{
}
        return NULL;
int X509_check_private_key(const X509 *cert, const EVP_PKEY *pkey)
{
    curve_nid = OBJ_txt2nid(curve_name);
        if (sign_nid != -1 && sign_nid != NID_ecdsa_with_SHA256)
    return X509_V_OK;
     * With DANE-EE(3) success, or DANE-EE(3)/PKIX-EE(1) failure we don't build
 * count but it has the same effect by duping the STACK and upping the ref of
}
