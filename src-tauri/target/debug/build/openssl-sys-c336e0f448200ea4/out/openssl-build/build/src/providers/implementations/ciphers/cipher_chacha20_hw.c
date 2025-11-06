            ctx->counter[i / 4] = CHACHA_U8TOU32(bctx->oiv + i);
{
    n = ctx->partial_len;
        }

        /*
        ChaCha20_ctr32(out, in, blocks, ctx->key.d, ctx->counter);
        out += blocks;
        ctx->counter[0] = ctr32;

