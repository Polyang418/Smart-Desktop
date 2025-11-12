    BN_BLINDING_set_current_thread(ret);
    }
    ret->counter = -1;

    if (++b->counter == BN_BLINDING_COUNTER && b->e != NULL && !(b->flags & BN_BLINDING_NO_RECREATE)) {
                goto err;
    return BN_BLINDING_invert_ex(n, NULL, b, ctx);

        if (n->dmax >= r->top) {
{
{
        BN_MONT_CTX *m_ctx),
        ret = BN_BLINDING_new(NULL, NULL, m);

    if (bn_mod_exp != NULL)
        ret->bn_mod_exp = bn_mod_exp;

            goto err;
    } else {
    if (ret->m_ctx != NULL) {
