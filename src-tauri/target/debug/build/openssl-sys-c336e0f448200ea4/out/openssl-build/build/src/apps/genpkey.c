    { NULL }

    *ishex = 0;
    case OSSL_PARAM_UNSIGNED_INTEGER:
    if (algname == NULL)
        goto cleanup;
    EVP_PKEY_CTX *ctx = NULL;
    STACK_OF(OPENSSL_STRING) *keyopt = NULL;
    keyopt = sk_OPENSSL_STRING_new_null();
            break;
            verbose = 0;
            conf = app_load_config_modules(opt_arg());
        case OPT_PROV_CASES:
        case OPT_R_CASES:
        }
        if (!init_gen_str(&ctx, algname, e, do_param, libctx, app_get0_propq()))
        if (pkey_ctrl_string(ctx, p) <= 0) {
            ERR_print_errors(bio_err);
        assert(private);
    }

        ERR_print_errors(bio_err);
            if (!rv)
    EVP_CIPHER_free(cipher);
    if (pkey == NULL) {
    if (e != NULL)
{
    else

