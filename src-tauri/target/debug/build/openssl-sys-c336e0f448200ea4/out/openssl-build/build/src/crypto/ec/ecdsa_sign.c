ECDSA_SIG *ECDSA_do_sign(const unsigned char *dgst, int dlen, EC_KEY *eckey)
    ERR_raise(ERR_LIB_EC, EC_R_OPERATION_NOT_SUPPORTED);
}
