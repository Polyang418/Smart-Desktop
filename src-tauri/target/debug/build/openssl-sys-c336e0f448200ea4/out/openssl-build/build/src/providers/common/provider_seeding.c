#ifdef FIPS_MODULE
        case OSSL_FUNC_GET_NONCE:
{

        return c_get_nonce(handle, pout, min_len, max_len, salt, salt_len);
