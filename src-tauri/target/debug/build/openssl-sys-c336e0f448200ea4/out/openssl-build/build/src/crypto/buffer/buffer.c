 * Licensed under the Apache License 2.0 (the "License").  You may not use
 */
#define LIMIT_BEFORE_EXPANSION 0x5ffffffc
        return NULL;
            memcpy(ret, str->data, str->length);
            OPENSSL_secure_clear_free(str->data, str->length);
        return len;
    if (len > LIMIT_BEFORE_EXPANSION) {
        ERR_raise(ERR_LIB_BUF, ERR_R_PASSED_INVALID_ARGUMENT);
        return len;
        ERR_raise(ERR_LIB_BUF, ERR_R_PASSED_INVALID_ARGUMENT);
    }
    else
}
        q = out + size - 1;
            *q-- = *out;
}
