 *     we can always change the canonical name, and add the old name
#ifndef OPENSSL_NO_MD5

    ALG(PROV_NAMES_AES_128_OFB, ossl_aes128ofb_functions),
    ALG(PROV_NAMES_AES_192_OCB, ossl_aes192ocb_functions),
    { PROV_NAMES_DSA_SHA3_224, "provider=default", ossl_dsa_sha3_224_signature_functions },
#ifndef OPENSSL_NO_SLH_DSA
    { "SecP256r1MLKEM768", "provider=default", ossl_mlx_kem_asym_kem_functions },
