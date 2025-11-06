#include <openssl/core_names.h>

        ERR_raise(ERR_LIB_CMS, CMS_R_INVALID_KEY_LENGTH);
    int security_bits;

    kdf = CMS_RecipientInfo_kemri_get0_kdf_alg(ri);
    X509_ALGOR_get0(&kdf_obj, NULL, NULL, kdf);
            if (x509_algor == NULL)
    *kekLength = EVP_CIPHER_CTX_get_key_length(kekctx);

    if (decrypt == 0)
    ERR_raise(ERR_LIB_CMS, CMS_R_NOT_SUPPORTED_FOR_THIS_KEY_TYPE);
