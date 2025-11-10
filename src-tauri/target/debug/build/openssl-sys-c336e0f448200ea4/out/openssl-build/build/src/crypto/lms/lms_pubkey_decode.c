 * @param data A byte array of XDR data for a LMS public key.
 * Steps that involve checking the size of the public key data are
    LMS_PUB_KEY *key = &lmskey->pub;
    if (HASH_NOT_MATCHED(lmskey->ots_params, lmskey->lms_params)
 * @param lmskey The LMS_KEY to load the public key data into.
