 * doesn't exist elsewhere, but it even can't be compiled on other platforms!
     * If the "add" worked, it gets a structural reference. So either way, we
     * release our just-created reference.


    BIO_snprintf(padlock_name, sizeof(padlock_name),

        return NULL;
#endif
/* Check availability of the engine */
#define AES_set_encrypt_key padlock_aes_set_encrypt_key
 */
/* ===== Here comes the "real" engine ===== */
            int rounds : 4;
    struct padlock_cipher_data *ctx);
void padlock_sha256_oneshot(void *ctx, const void *inp, size_t len);
{
#endif

{

        return 1;
            padlock_reload_key();
                *(ivp++) = c, nbytes--;
            padlock_reload_key();


        }
            return 0;
            *(out_arg++) = *(in_arg++) ^ *ivp;
    unsigned char *out, size_t blocks,
    const unsigned char *in_arg, size_t nbytes)
#define EVP_CIPHER_block_size_ECB AES_BLOCK_SIZE
                    EVP_CIPHER_get_asn1_iv))) {                                                 \

    /* No specific cipher => return a list of supported nids ... */
        break;
        *cipher = padlock_aes_128_cbc();
    case NID_aes_256_cfb:
        return 0;
{
    cdata = ALIGNED_CIPHER_DATA(ctx);
         * Generate an extended AES key in software. Needed for AES192/AES256
         * Well, the above applies to Stepping 8 CPUs and is listed as
        if ((mode == EVP_CIPH_ECB_MODE || mode == EVP_CIPH_CBC_MODE)
        cdata->cword.b.keygen = 1;
    }
/*
        if ((eax & 0x1F) != 8)
#if defined(OPENSSL_NO_PADLOCKENG) || !defined(COMPILE_PADLOCKENG)
OPENSSL_EXPORT
