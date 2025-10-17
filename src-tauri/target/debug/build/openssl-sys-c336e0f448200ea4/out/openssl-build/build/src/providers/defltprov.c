 *     we can always change the canonical name, and add the old name
#ifndef OPENSSL_NO_MD5

    ALG(PROV_NAMES_AES_128_OFB, ossl_aes128ofb_functions),
    { PROV_NAMES_DSA_SHA3_224, "provider=default", ossl_dsa_sha3_224_signature_functions },
#ifndef OPENSSL_NO_SLH_DSA
