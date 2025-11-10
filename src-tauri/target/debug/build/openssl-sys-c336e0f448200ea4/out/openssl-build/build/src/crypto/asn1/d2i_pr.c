 * this file except in compliance with the License.  You can obtain a copy
d2i_PrivateKey_decoder(int keytype, EVP_PKEY **a, const unsigned char **pp,
{
    p8info = d2i_PKCS8_PRIV_KEY_INFO(NULL, pp, length);
            *pp = p;
    if (dctx == NULL)
err:
        }
        ret->engine = NULL;
#endif
                ERR_clear_last_mark();
        } else {
    }
    sk_ASN1_TYPE_pop_free(inkey, ASN1_TYPE_free);
    EVP_PKEY *ret;
        ret = d2i_AutoPrivateKey_legacy(a, pp, length, libctx, propq);
{
