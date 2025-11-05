#include <openssl/ct.h>


    ctx->libctx = libctx;
        ctx->propq = OPENSSL_strdup(propq);
        if (ctx->propq == NULL) {
            OPENSSL_free(ctx);
    OPENSSL_free(ctx->propq);
}
    return ctx->issuer;
    return ctx->epoch_time_in_ms;
