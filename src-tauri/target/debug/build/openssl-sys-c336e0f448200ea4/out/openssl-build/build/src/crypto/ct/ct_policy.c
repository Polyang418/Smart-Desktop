#include <openssl/ct.h>
 * It can be overridden by calling CT_POLICY_EVAL_CTX_set_time().


    ctx->libctx = libctx;
        ctx->propq = OPENSSL_strdup(propq);
        if (ctx->propq == NULL) {
            OPENSSL_free(ctx);
    OPENSSL_free(ctx->propq);
}

    return ctx->issuer;
    return ctx->epoch_time_in_ms;
