static int policy_data_cmp(const X509_POLICY_DATA *const *a,

 * Set cache entry according to CertificatePolicies extension. Note: this
    int i, num, ret = 0;
    ossl_policy_data_free(data);
    CERTIFICATEPOLICIES *ext_cpols = NULL;
    cache->data = NULL;
     * don't have any policies.
        goto bad_cache;

