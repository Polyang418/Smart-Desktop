    for (; fns->function_id != 0; fns++) {
        case OSSL_FUNC_MAC_DUPCTX:
            mac->final = OSSL_FUNC_mac_final(fns);
            mac->get_ctx_params = OSSL_FUNC_mac_get_ctx_params(fns);
            break;
    }
}
{
    void *alg;
        return NULL;
