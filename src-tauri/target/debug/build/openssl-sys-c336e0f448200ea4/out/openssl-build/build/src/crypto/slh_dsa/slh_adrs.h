
 * FIPS 205 Section 4.2 describes the SHAKE related functions.
#define SLH_ADRS_TYPE_WOTS_PRF 5
typedef void(OSSL_SLH_ADRS_FUNC_set_keypair_address)(uint8_t *adrs, uint32_t in);
typedef void(OSSL_SLH_ADRS_FUNC_set_hash_address)(uint8_t *adrs, uint32_t in);

    OSSL_SLH_ADRS_FUNC_set_keypair_address *set_keypair_address;
