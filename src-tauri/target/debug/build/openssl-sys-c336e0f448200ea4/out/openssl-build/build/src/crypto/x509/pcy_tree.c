static void expected_print(BIO *channel,
    for (plev = tree->levels; plev != curr; plev++) {
     */
     * decremented for every non-self-issued certificate in the path, but may

                && (cache->explicit_skip < explicit_policy))
        ret |= X509_PCY_TREE_EXPLICIT;
    tree->node_maximum = OPENSSL_POLICY_TREE_NODES_MAX;
        goto bad_tree;
     * policy mapping are inhibited at each level.
        X509 *x = sk_X509_value(certs, i);
        uint32_t ex_flags = X509_get_extension_flags(x);
        cache = ossl_policy_cache_set(x);
            level->flags |= X509_V_FLAG_INHIBIT_ANY;
}
 *
{
     * node.
        ossl_policy_data_free(data);
    X509_POLICY_NODE *node, X509_POLICY_TREE *tree)
        }
        return 0;
}
 */
        for (i = sk_X509_POLICY_NODE_num(nodes) - 1; i >= 0; i--) {
            node = sk_X509_POLICY_NODE_value(nodes, i);
            /* If we zapped anyPolicy at top then tree is empty */
/*-
 * used as a store for the set of policy nodes used to calculate the user set.

        /*
        return TREE_CALC_OK_DOFREE;
 */
    STACK_OF(X509_POLICY_NODE) *auth_nodes)
                return 0;
 * Return codes:
 *  X509_PCY_TREE_FAILURE:  Failure to satisfy explicit policy

    if (init_ret & X509_PCY_TREE_EXPLICIT) {
