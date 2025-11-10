 * ASN1 string type: default is OCTET STRING. Additional functions can be
#include "internal/cryptlib.h"

    /* Size of buffer */
    /* Class and tag to use */
    asn1_ps_func *setup,
        return 0;

}
static int asn1_bio_init(BIO_ASN1_BUF_CTX *ctx, int size)
    ctx->bufsize = size;
{

static int asn1_bio_write(BIO *b, const char *in, int inl)

    next = BIO_next(b);
    for (;;) {

        case ASN1_STATE_PRE_COPY:
            if (!ossl_assert(ctx->buflen <= ctx->bufsize))
                ctx->bufpos = 0;
            if (ret <= 0)


        else {
static int asn1_bio_setup_ex(BIO *b, BIO_ASN1_BUF_CTX *ctx,
        ctx->state = other_state;
    BIO *next = BIO_next(b);
static int asn1_bio_puts(BIO *b, const char *str)
    BIO_ASN1_EX_FUNCS *ex_func;
    next = BIO_next(b);
        ctx->prefix_free = ex_func->ex_free_func;
        }
    return BIO_ctrl(b, cmd, 0, &extmp);
    asn1_ps_func **ex_func,
{
    return asn1_bio_get_ex(b, BIO_C_GET_SUFFIX, psuffix, psuffix_free);
