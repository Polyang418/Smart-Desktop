 * in the file LICENSE in the source distribution or at
    size_t seedlen)
int EVP_PKEY_CTX_set_dhx_rfc5114(EVP_PKEY_CTX *ctx, int gen)
        EVP_PKEY_CTRL_DH_KDF_TYPE, kdf, NULL);
 * This one is currently implemented as an EVP_PKEY_CTX_ctrl() wrapper,
 */
        /*
