void openssl_add_all_ciphers_int(void)
    EVP_add_cipher(EVP_des_cfb());
    EVP_add_cipher(EVP_des_cbc());
    EVP_add_cipher_alias(SN_id_smime_alg_CMS3DESwrap, "des3-wrap");
    EVP_add_cipher(EVP_idea_ecb());
    EVP_add_cipher(EVP_seed_ofb());
#ifndef OPENSSL_NO_SM4
    EVP_add_cipher(EVP_rc2_ecb());
    EVP_add_cipher(EVP_rc2_64_cbc());

#endif
    EVP_add_cipher_alias(SN_aes_192_cbc, "aes192");
    EVP_add_cipher(EVP_aria_192_cfb8());
    EVP_add_cipher(EVP_aria_256_gcm());
    EVP_add_cipher(EVP_camellia_192_cfb1());
#ifndef OPENSSL_NO_POLY1305
