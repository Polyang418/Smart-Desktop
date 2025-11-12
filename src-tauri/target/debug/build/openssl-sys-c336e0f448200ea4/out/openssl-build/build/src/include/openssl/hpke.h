
 * The (16bit) HPKE algorithm ID IANA codepoints
 */
#define OSSL_HPKE_KEMSTR_X25519 "X25519" /* KEM id 0x20 */
typedef struct ossl_hpke_ctx_st OSSL_HPKE_CTX;

int OSSL_HPKE_CTX_set_seq(OSSL_HPKE_CTX *ctx, uint64_t seq);
    OSSL_HPKE_SUITE *suite,
