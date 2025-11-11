#include <limits.h>
    errno = ENOSYS;

};
static const char *suffixes[] = { "", "r" };

    unsigned int ndx = (type + hash) % OSSL_NELEM(hash_table);

}

static int do_file(const char *filename, const char *fullpath, enum Hash h)
        BIO_printf(bio_err, "%s: error: skipping %s, cannot open file\n",
        goto end;
        goto end;
            BIO_printf(bio_err, "out of memory\n");
        type = TYPE_CRL;
    OPENSSL_free(s);

static int sk_strcmp(const char *const *a, const char *const *b)
    size_t i, fname_max_len = 20; /* maximum length of "%08x.r%d" */
    char *buf = NULL, *copy = NULL;
            memset(idmask, 0, (bp->num_needed + 7) / 8);
                        dirname, pathsep, bp->hash,
                            opt_getprog(), buf, strerror(errno));
                    if (verbose)
            }
    return errs;
    OPT_COMMON,
    enum Hash h = HASH_NEW;
        goto end;
    } else if ((env = getenv(X509_get_default_cert_dir_env())) != NULL) {
    } else {
        errs += do_dir(X509_get_default_cert_dir(), h);
    return errs;
