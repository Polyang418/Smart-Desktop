 * Licensed under the Apache License 2.0 (the "License").  You may not use
    { OPT_HELP_STR, 1, '-', "Usage: %s [options] num[K|M|G|T]\n" },
    OPT_SECTION("Output"),
    OPT_PROV_OPTIONS,
    ENGINE *e = NULL;
    BIO *out = NULL;
    uint8_t *buf = NULL;
        case OPT_BASE64:
    }
            /*
        /* Remove the suffix from the arg so that opt_long works */

        if ((scaled_num == 0) && (!opt_long(argv[0], &num) || num <= 0))
            if ((UINT64_MAX >> shift) < (size_t)num) {
            scaled_num = num << shift;
            }
        } else {
                    goto end;
    if (ret != 0)
    OPENSSL_free(buf);
    return ret;
