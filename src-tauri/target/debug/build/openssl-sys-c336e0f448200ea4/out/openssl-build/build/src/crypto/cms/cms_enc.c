#include "internal/cryptlib.h"
#include <openssl/err.h>
{
    unsigned char iv[EVP_MAX_IV_LENGTH], *piv = NULL;
    unsigned char *tkey = NULL;
    if (!enc || !ec->key) {
        if (tkey == NULL)
        }
        if (evp_cipher_param_to_asn1_ex(ctx, calg->parameter, &aparams) <= 0) {
        }
    if (key) {
{
        if (!cms->d.encryptedData) {
