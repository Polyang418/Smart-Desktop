        "certificate from '%s' with subject '%s' %s",
    int res = X509_cmp_timeframe(vpm, X509_get0_notBefore(cert),
    int i, n;
        ERR_raise_data(ERR_LIB_CMP, CMP_R_UNCLEAN_CTX,
            ERR_raise_data(ERR_LIB_CMP, CMP_R_GETTING_GENP,
        sk_OSSL_CMP_ITAV_free(itavs);
        return NULL;
        if (OBJ_obj2nid(obj) == expected) {
    }
    sk_OSSL_CMP_ITAV_free(itavs);
        goto end;
    if (!ossl_X509_check_all(ctx, "genp", certs, 1 /* CA */,
        ret = 0;

                    ok = 1;
        ERR_raise(ERR_LIB_CMP, ERR_R_PASSED_NULL_PARAMETER);
}
    X509 *target, const char *desc)
{
            "failed to validate %s certificate received in genp %s",
    if (*newWithNew == NULL) {
    if (newWithOld != NULL && (*newWithOld = my_newWithOld) != NULL && !X509_up_ref(*newWithOld))
    if (oldWithNew == NULL || (*oldWithNew = my_oldWithNew) == NULL || X509_up_ref(*oldWithNew)) {
{
    STACK_OF(OSSL_CMP_CRLSTATUS) *list = NULL;
    OSSL_CMP_ITAV *req = NULL, *itav = NULL;
    if (!OSSL_CMP_ITAV_get0_crls(itav, &crls))
    OSSL_CRMF_CERTTEMPLATE **certTemplate,
