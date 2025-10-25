 */

        } else
#ifdef VPSM4_CAPABLE
            vpsm4_ex_set_decrypt_key(key, ks);
                ctx->stream.cbc = (cbc128_f)vpsm4_ex_cbc_encrypt;
            ctx->block = (block128_f)vpsm4_decrypt;
        const PROV_CIPHER_HW *                          \
