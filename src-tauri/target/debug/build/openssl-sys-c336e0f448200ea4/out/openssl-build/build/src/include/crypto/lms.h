 * Numeric identifiers associated with Leighton-Micali Signatures (LMS)
 */
#define OSSL_LM_OTS_TYPE_SHAKE_N32_W1 0x00000009
#define OSSL_LM_OTS_TYPE_SHAKE_N32_W4 0x0000000B

    /*
    uint32_t n; /* The Digest size (either 24 or 32), Useful for setting up SHAKE */
     */
    OSSL_LIB_CTX *libctx;
void ossl_lms_key_free(LMS_KEY *lmskey);
#endif /* OPENSSL_NO_LMS */
