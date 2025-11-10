                                         size_t keylen)
                dat->stream.cbc = (cbc128_f) cmll256_t4_cbc_encrypt;
            break;
        ERR_raise(ERR_LIB_PROV, PROV_R_KEY_SETUP_FAILED);
static const PROV_CIPHER_HW t4_camellia_##mode = {                             \
