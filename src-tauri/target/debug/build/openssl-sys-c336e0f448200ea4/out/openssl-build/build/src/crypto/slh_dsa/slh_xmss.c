    uint8_t *pk_out, size_t pk_out_len)
 *
    adrsf->set_type_and_clear(adrs, SLH_ADRS_TYPE_WOTS_HASH);
    for (k = 0; k < hm; ++k) {
