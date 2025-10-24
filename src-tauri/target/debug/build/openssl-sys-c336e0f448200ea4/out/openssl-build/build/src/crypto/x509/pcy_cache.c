static int policy_data_cmp(const X509_POLICY_DATA *const *a,

 * Set cache entry according to CertificatePolicies extension. Note: this
    ossl_policy_data_free(data);
    cache->data = NULL;
     * don't have any policies.
