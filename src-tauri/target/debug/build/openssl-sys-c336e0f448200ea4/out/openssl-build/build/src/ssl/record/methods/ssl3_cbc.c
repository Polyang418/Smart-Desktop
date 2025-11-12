/*
    unsigned i;
    unsigned i;
    const unsigned char *data,
    size_t data_size,
    size_t mac_secret_length, char is_sslv3)
           len, max_mac_bytes, num_blocks,
    /* hmac_pad is the masked HMAC key. */
    EVP_MD_CTX *md_ctx = NULL;
    char length_is_big_endian = 1;
        length_is_big_endian = 0;
        md_final_raw = tls1_sha1_final_raw;
            return 0;
        md_transform = (void (*)(void *ctx, const unsigned char *block))SHA256_Transform;
            return 0;
     * plaintext.
     * for the masked HMAC key, or whole of |header| in the case of SSLv3.
        }
             * and we're past the 0x80 value then just write zero.
             */
             * The final bytes of one of the blocks contains the length.
                b = constant_time_select_8(is_block_b,
            }
    }
