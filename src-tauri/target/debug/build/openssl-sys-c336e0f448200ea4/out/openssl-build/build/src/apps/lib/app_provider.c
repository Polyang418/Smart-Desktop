 */
        || !sk_OSSL_PROVIDER_push(app_providers, prov)) {
end:

        return opt_provider_path(opt_arg());
}
