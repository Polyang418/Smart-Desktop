 */
#define BLAKE2S_BLOCKBYTES 64

    uint8_t depth; /* 4 */
    uint8_t leaf_length[4]; /* 8 */
    uint64_t f[2];
};
struct blake2b_md_data_st {
    BLAKE2B_PARAM params;
void ossl_blake2s_param_set_key_length(BLAKE2S_PARAM *P, uint8_t keylen);
void ossl_blake2s_param_set_personal(BLAKE2S_PARAM *P, const uint8_t *personal,
