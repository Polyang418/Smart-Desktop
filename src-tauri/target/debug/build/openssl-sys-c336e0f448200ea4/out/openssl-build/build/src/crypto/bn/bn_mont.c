    if (!bn_from_montgomery_word(r, tmp, mont))
    BN_CTX_end(ctx);
    bn_correct_top(ret);
        goto err;
void BN_MONT_CTX_init(BN_MONT_CTX *ctx)
        goto err;
err:
    }
{
        return 0;
