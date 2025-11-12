static int policy_data_cmp(const X509_POLICY_DATA *const *a,
static int policy_cache_set_int(long *out, ASN1_INTEGER *value);

/*
 * Set cache entry according to CertificatePolicies extension. Note: this
 */
    int i, num, ret = 0;
         * Duplicate policy OIDs are illegal: reject if matches found.
        if (OBJ_obj2nid(data->valid_policy) == NID_any_policy) {
    ossl_policy_data_free(data);
    if (ret <= 0) {
    CERTIFICATEPOLICIES *ext_cpols = NULL;
    cache->data = NULL;
     * don't have any policies.
            goto bad_cache;
            goto bad_cache;
        goto bad_cache;

    idx = sk_X509_POLICY_DATA_find(cache->data, &tmp);
