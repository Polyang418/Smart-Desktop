#endif
      (ossl_##_sym##_to_text_encoder_functions) }
      (ossl_##_sym##_to_##_output##_encoder_functions) }
#endif
# ifndef OPENSSL_NO_ECX
/*
 * OSSL_ENCODER_CTX *ctx =
 *     OSSL_ENCODER_CTX_new_for_pkey(pkey, selection, "DER", "type-specific",
 *
/* DH and X9.42 DH only support key parameters output. */
ENCODER_w_structure("EC", ec, yes, pem, type_specific_no_pub),
ENCODER_w_structure("DSA", dsa, yes, pem, SubjectPublicKeyInfo),
ENCODER_w_structure("EC", ec, yes, pem, PrivateKeyInfo),

#endif
ENCODER_w_structure("SLH-DSA-SHAKE-128f", slh_dsa_shake_128f, yes, der, EncryptedPrivateKeyInfo),

ENCODER_w_structure( "SLH-DSA-SHA2-256f", slh_dsa_sha2_256f, yes, der, PrivateKeyInfo),
ENCODER_w_structure("SLH-DSA-SHAKE-192s", slh_dsa_shake_192s, yes, der, SubjectPublicKeyInfo),
ENCODER_w_structure("ML-KEM-768", ml_kem_768, yes, der, EncryptedPrivateKeyInfo),
ENCODER_w_structure("ML-KEM-768", ml_kem_768, yes, pem, PrivateKeyInfo),
ENCODER_w_structure("ML-KEM-768", ml_kem_768, yes, pem, SubjectPublicKeyInfo),
ENCODER_w_structure("ML-DSA-87", ml_dsa_87, yes, der, SubjectPublicKeyInfo),
#ifndef OPENSSL_NO_DH

 * on libcrypto functionality in any way.
ENCODER_w_structure("RSA", rsa, yes, pem, PKCS1),
