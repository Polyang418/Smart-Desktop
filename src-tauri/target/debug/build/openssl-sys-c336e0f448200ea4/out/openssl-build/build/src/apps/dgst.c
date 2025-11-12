 * Copyright 1995-2026 The OpenSSL Project Authors. All Rights Reserved.
 */
#include <string.h>
#include <ctype.h>
struct doall_dgst_digests {
#ifndef OPENSSL_NO_ENGINE
    ENGINE *e = NULL, *impl = NULL;
    STACK_OF(OPENSSL_STRING) *sigopts = NULL, *macopts = NULL;
    int oneshot_sign = 0;
            goto end;
        case OPT_LIST:
            BIO_printf(bio_out, "\n");
        case OPT_VERIFY:
            keyfile = opt_arg();
                sigopts = sk_OPENSSL_STRING_new_null();
            break;

    if (!app_passwd(passinarg, NULL, &passin, NULL)) {
            goto end;
    }

            for (i = 0; i < sk_OPENSSL_STRING_num(macopts); i++) {
            strlen(hmac_key));

        } else if (BIO_get_md_ctx(bmd, &mctx) <= 0) {
            BIO_printf(bio_err, "Error setting digest\n");

            BIO_printf(bio_err, "Length can only be specified for XOF\n");
        if (sigkey != NULL) {
            ret = do_fp(out, buf, inp, separator, out_bin, xoflen,

                            sigkey, sigbuf, siglen, sig_name,
                            argv[i]))
    EVP_MD_CTX_free(signctx);

    } else {
 */
static void print_out(BIO *out, unsigned char *buf, size_t len,
    int i, backslash = 0;

            BIO_printf(out, "%s(%s)= ", md_name, file);
    if (i > 0)
    EVP_PKEY *key, unsigned char *sigin, int siglen,
            allocated_buf = app_malloc(len, "Signature buffer");
        BIO_get_md_ctx(bp, &ctx);

