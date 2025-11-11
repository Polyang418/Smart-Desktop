
    if (pos == NULL || *pos == NULL) {
{
int CMS_data(CMS_ContentInfo *cms, BIO *out, unsigned int flags)

        return cms;
    if (OBJ_obj2nid(CMS_get0_type(cms)) != NID_pkcs7_digest) {
        ERR_raise(ERR_LIB_CMS, CMS_R_TYPE_NOT_DIGESTED_DATA);
    }
    BIO *cont;
    }
    if (cipher == NULL) {
        return NULL;
    if ((flags & (CMS_STREAM | CMS_PARTIAL))
    return CMS_EncryptedData_encrypt_ex(in, cipher, key, keylen, flags, NULL,

static int cms_signerinfo_verify_cert(CMS_SignerInfo *si,
        X509_STORE_CTX_set0_crls(ctx, crls);
    r = 1;
    if (chain != NULL)


                goto err;
                STACK_OF(X509) *si_chain = si_chains ? si_chains[i] : NULL;
    } else {
        /*
            ERR_raise(ERR_LIB_CMS, ERR_R_CMS_LIB);
         * remove them.
                ERR_raise(ERR_LIB_CMS, CMS_R_SMIME_TEXT_ERROR);
    if (out != tmpout)
    if (si_chains != NULL) {
    X509_STORE *store, unsigned int flags)
    const char *propq)
    if (cms == NULL || !CMS_SignedData_init(cms)) {

        || CMS_final(cms, data, NULL, flags))
    cms = CMS_sign_ex(NULL, NULL, certs, NULL, flags,

    /* Finalize structure */
        goto err;
    CMS_ContentInfo *cms;
    cms = (EVP_CIPHER_get_flags(cipher) & EVP_CIPH_FLAG_AEAD_CIPHER)
        CMS_set_detached(cms, 0);

}
{

        int rv;
        CMS_RecipientInfo_kari_set0_pkey_and_peer(ri, pk, peer);

        ec->key = NULL;
        debug = ec->debug;
        ri_type = CMS_RecipientInfo_type(ri);
                    return r;
                return 0;
        return 1;
}
    int i, r, match_ri = 0;

        if (CMS_RecipientInfo_type(ri) != CMS_RECIPINFO_PASS)

#else
