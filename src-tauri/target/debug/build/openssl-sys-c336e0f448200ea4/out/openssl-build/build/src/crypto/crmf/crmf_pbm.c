 * |slen| SHOULD be at least 8 (16 is common)
     * bits) long.


    if ((mac_res = OPENSSL_malloc(EVP_MAX_MD_SIZE)) == NULL)
        goto err;
            goto err;
