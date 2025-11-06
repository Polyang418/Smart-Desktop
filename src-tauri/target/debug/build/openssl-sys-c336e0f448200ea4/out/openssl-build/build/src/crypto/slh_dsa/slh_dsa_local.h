 * Copyright 2024-2025 The OpenSSL Project Authors. All Rights Reserved.

struct slh_dsa_hash_ctx_st {
    const SLH_DSA_KEY *key; /* This key is not owned by this object */
    EVP_MD_CTX *md_ctx; /* Either SHAKE OR SHA-256 */
    uint8_t *pk_out, size_t pk_out_len);
    uint8_t *pk_out, size_t pk_out_len);
    const uint8_t *pk_seed, uint8_t *adrs,
    WPACKET *sig_wpkt);
    uint64_t tree_id, uint32_t leaf_id,
    uint8_t *adrs, WPACKET *sig_wpkt);
