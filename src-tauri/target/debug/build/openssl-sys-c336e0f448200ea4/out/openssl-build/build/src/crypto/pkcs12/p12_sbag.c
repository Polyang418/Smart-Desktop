 * Licensed under the Apache License 2.0 (the "License").  You may not use
#include <stdio.h>
{
    if (OBJ_obj2nid(bag->type) != NID_pkcs8ShroudedKeyBag)
PKCS12_SAFEBAG_get0_safes(const PKCS12_SAFEBAG *bag)

}

{
        X509_free(ret);

{
    if (PKCS12_SAFEBAG_get_nid(bag) != NID_crlBag)
        ASN1_ITEM_rptr(X509_CRL), libctx, propq);
    if (!ossl_x509_crl_set0_libctx(ret, libctx, propq)) {
    PKCS12_BAGS *bag;
            goto err;
            ERR_raise(ERR_LIB_PKCS12, PKCS12_R_ENCODE_ERROR);

        goto err;
PKCS12_SAFEBAG *PKCS12_SAFEBAG_create0_p8inf(PKCS8_PRIV_KEY_INFO *p8)
    return bag;
PKCS12_SAFEBAG *PKCS12_SAFEBAG_create0_pkcs8(X509_SIG *p8)
    /* Set up the safe bag */
    const EVP_CIPHER *pbe_ciph = NULL;

    pbe_ciph = pbe_ciph_fetch = EVP_CIPHER_fetch(ctx, OBJ_nid2sn(pbe_nid), propq);
    if (pbe_ciph == NULL)
