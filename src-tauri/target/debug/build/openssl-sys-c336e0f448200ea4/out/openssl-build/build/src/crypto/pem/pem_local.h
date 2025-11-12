 * Selectors, named according to the ASN.1 names used throughout libcrypto.

        if (OSSL_ENCODER_CTX_set_cipher(ctx, EVP_CIPHER_get0_name(enc), \
                ret = 0;                                                \
#define IMPLEMENT_PEM_provided_write_to(name, TYPE, type, str, asn1, \
    {                                                                \
        IMPLEMENT_PEM_provided_write_body_vars(type, asn1, NULL);       \
        IMPLEMENT_PEM_provided_write_body_pass();                       \
            writename);                                                 \
#ifdef OPENSSL_NO_STDIO
#define IMPLEMENT_PEM_provided_write_cb_fp(name, TYPE, type, str, asn1)

    IMPLEMENT_PEM_read(name, TYPE, str, asn1)                  \
    IMPLEMENT_PEM_provided_write_cb(name, TYPE, type, str, asn1)
