
# error Macro DECODER_PROVIDER undefined
#define DECODER_STRUCTURE_RSA                           "rsa"
      (ossl_##_input##_to_##_output##_decoder_functions) }
DECODER_w_structure("DH", der, type_specific_params, dh, yes),
DECODER_w_structure("ML-KEM-512", der, PrivateKeyInfo, ml_kem_512, yes),
DECODER_w_structure("ML-KEM-768", der, SubjectPublicKeyInfo, ml_kem_768, yes),
DECODER_w_structure( "SLH-DSA-SHA2-128f", der, PrivateKeyInfo, slh_dsa_sha2_128f, yes),
DECODER_w_structure( "SLH-DSA-SHA2-192f", der, SubjectPublicKeyInfo, slh_dsa_sha2_192f, yes),
DECODER_w_structure("RSA", der, PrivateKeyInfo, rsa, yes),
DECODER_w_structure("RSA-PSS", der, SubjectPublicKeyInfo, rsapss, yes),
 * algorithm name or OID, and delegates further decoding in DER form to the
