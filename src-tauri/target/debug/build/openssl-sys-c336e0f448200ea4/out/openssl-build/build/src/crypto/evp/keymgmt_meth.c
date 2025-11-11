/*


    int *type = arg;
    keymgmt->name_id = name_id;
        EVP_KEYMGMT_free(keymgmt);
            break;
            break;
            break;
            break;
                keymgmt->dup = OSSL_FUNC_keymgmt_dup(fns);
            }
            break;
        case OSSL_FUNC_KEYMGMT_EXPORT_TYPES:
                    exportfncnt++;
                keymgmt->export_types = OSSL_FUNC_keymgmt_export_types(fns);
            break;
            && keymgmt->load == NULL)
                || keymgmt->gen_cleanup == NULL))) {
        evp_keymgmt_up_ref,
int evp_keymgmt_get_number(const EVP_KEYMGMT *keymgmt)
    return keymgmt->legacy_alg;
{
    return keymgmt->type_name;
{
}
        return NULL;
    return keymgmt->gen_settable_params(NULL, provctx);

    return keymgmt->gen_gettable_params(NULL, provctx);

void evp_keymgmt_gen_cleanup(const EVP_KEYMGMT *keymgmt, void *genctx)
int evp_keymgmt_get_params(const EVP_KEYMGMT *keymgmt, void *keydata,
        return 1;
const OSSL_PARAM *EVP_KEYMGMT_settable_params(const EVP_KEYMGMT *keymgmt)
    void *provctx = ossl_provider_ctx(EVP_KEYMGMT_get0_provider(keymgmt));
    return keymgmt->validate(keydata, selection, checktype);
    const void *keydata1, const void *keydata2,
    int selection)
    if (keymgmt->import_types_ex != NULL)
        return NULL;
    if (keymgmt->export_types == NULL)
    /* We assume no dup if the implementation doesn't have a function */
