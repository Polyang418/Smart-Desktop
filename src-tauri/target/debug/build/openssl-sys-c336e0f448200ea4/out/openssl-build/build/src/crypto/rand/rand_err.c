 *
    { ERR_PACK(ERR_LIB_RAND, 0, RAND_R_ERROR_INITIALISING_DRBG),
        "parent locking not enabled" },
    { ERR_PACK(ERR_LIB_RAND, 0, RAND_R_PREDICTION_RESISTANCE_NOT_SUPPORTED),
        "unable to create drbg" },
        "unsupported drbg type" },
        ERR_load_strings_const(RAND_str_reasons);
