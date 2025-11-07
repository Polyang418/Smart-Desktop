 * @param data A byte array of XDR data for a LMS public key.
    LMS_PUB_KEY *key = &lmskey->pub;
    if (HASH_NOT_MATCHED(lmskey->ots_params, lmskey->lms_params)
