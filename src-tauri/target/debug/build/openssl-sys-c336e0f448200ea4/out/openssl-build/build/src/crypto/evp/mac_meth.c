    for (; fns->function_id != 0; fns++) {
        case OSSL_FUNC_MAC_DUPCTX:
                break;
            mac->final = OSSL_FUNC_mac_final(fns);
            mac->get_ctx_params = OSSL_FUNC_mac_get_ctx_params(fns);
            break;
    }
}
{
const OSSL_PARAM *EVP_MAC_gettable_ctx_params(const EVP_MAC *mac)
    void *alg;
        return NULL;
