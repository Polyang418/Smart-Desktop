 * Copyright 2000-2025 The OpenSSL Project Authors. All Rights Reserved.
#include <openssl/sha.h>

} OPTION_CHOICE;
    { "quiet", OPT_QUIET, '-', "No warnings" },

    { NULL }
    char *salt_malloc = NULL, *passwd_malloc = NULL, *prog;
        case OPT_NOVERIFY:
        case OPT_REVERSE:
                goto opthelp;
            break;
    }
    if (*argv != NULL) {
        mode = passwd_md5;
    if (infile != NULL && in_stdin) {
        /* longer than necessary so that we can warn about truncation */

            }
    BIO_free(in);
 * Apache password algorithm. (Apparently, the Apache password algorithm is

    OPENSSL_strlcpy(ascii_magic, magic, sizeof(ascii_magic));
    }
    if (strlen(out_buf) > 6 + 8) /* assert "$apr1$..salt.." */

    md2 = EVP_MD_CTX_new();
        || !EVP_DigestUpdate(md2, passwd, passwd_len)
        goto err;
            if (!EVP_DigestUpdate(md2, ascii_salt, salt_len))
                goto err;
    md2 = NULL;
}
    /* Maximum salt string length.  */
#define SALT_LEN_MAX 16
            else if (srounds < ROUNDS_MIN)
                rounds = ROUNDS_MIN;
    if (rounds_custom) {
            ebcdic2ascii(tmp_buf, tmp_buf, strlen(tmp_buf));
    if (strlen(out_buf) > 3 + 17 * rounds_custom + salt_len)
    if (md2 == NULL
        || !EVP_DigestUpdate(md2, passwd, passwd_len)
            goto err;
    }
    for (cp = p_bytes, n = passwd_len; n > buf_size; n -= buf_size, cp += buf_size)
        memcpy(cp, temp_buf, buf_size);
                goto err;

        b64_from_24bit(buf[21], buf[1], buf[11], 4);
        b64_from_24bit(buf[18], buf[28], buf[8], 4);
        b64_from_24bit(buf[44], buf[2], buf[23], 4);
        b64_from_24bit(buf[15], buf[36], buf[57], 4);
    assert(*salt_p != NULL);
    if ((strlen(passwd) > pw_maxlen)) {
            /*
        passwd[pw_maxlen] = 0;
        hash = md5crypt(passwd, (mode == passwd_md5 ? "1" : "apr1"), *salt_p);
    if (table && !reverse)
        BIO_printf(out, "%s\t%s\n", passwd, hash);
