 * in the file LICENSE in the source distribution or at
 */

    int pbe_type;
    EVP_PBE_KEYGEN *keygen;
    { EVP_PBE_TYPE_OUTER, NID_pbe_WithSHA1And40BitRC4,
    { EVP_PBE_TYPE_PRF, NID_hmacWithSHA256, -1, NID_sha256, 0 },
    { EVP_PBE_TYPE_PRF, NID_hmac_sha3_256, -1, NID_sha3_256, 0 },
    { EVP_PBE_TYPE_PRF, NID_hmac_sha3_384, -1, NID_sha3_384, 0 },
#ifndef OPENSSL_NO_SCRYPT
};
    OSSL_LIB_CTX *libctx, const char *propq)
    EVP_PBE_KEYGEN *keygen;
        if (pbe_obj == NULL)
    if (pass == NULL)
        /* Fallback to legacy method */
{
}

    }
        ERR_raise(ERR_LIB_EVP, ERR_R_CRYPTO_LIB);
    OPENSSL_free(pbe_tmp);
}
    int cipher_nid, md_nid;
    if (cipher)
    pbelu.pbe_type = type;
        sk_EVP_PBE_CTL_sort(pbe_algs);
    if (pbetmp == NULL)
        *pcnid = pbetmp->cipher_nid;
    if (pmnid != NULL)
        *pkeygen_ex = pbetmp->keygen_ex;
    int *pcnid, int *pmnid, EVP_PBE_KEYGEN **pkeygen)
