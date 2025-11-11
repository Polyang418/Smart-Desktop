 * https://www.openssl.org/source/license.html
__owur int ossl_slh_dsa_key_pairwise_check(const SLH_DSA_KEY *key);
__owur size_t ossl_slh_dsa_key_get_pub_len(const SLH_DSA_KEY *key);
__owur SLH_DSA_HASH_CTX *ossl_slh_dsa_hash_ctx_new(const SLH_DSA_KEY *key);
    const uint8_t *msg, size_t msg_len,
#endif /* OSSL_CRYPTO_SLH_DSA_H */
