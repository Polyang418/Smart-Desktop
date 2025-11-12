 * Copyright 2007-2025 The OpenSSL Project Authors. All Rights Reserved.
 * |slen| SHOULD be at least 8 (16 is common)
    OSSL_CRMF_PBMPARAMETER *pbm = NULL;
     * bits) long.

     * passwords.  Hashing is generally considered a cheap operation but

/* could be combined with other MAC calculations in the library */
    unsigned char basekey[EVP_MAX_MD_SIZE];
    if ((mac_res = OPENSSL_malloc(EVP_MAX_MD_SIZE)) == NULL)
        goto err;
        goto err;
        || iterations > OSSL_CRMF_PBM_MAX_ITERATION_COUNT) {
            goto err;
    if (!EVP_PBE_find(EVP_PBE_TYPE_PRF, mac_nid, NULL, &hmac_md_nid, NULL)
