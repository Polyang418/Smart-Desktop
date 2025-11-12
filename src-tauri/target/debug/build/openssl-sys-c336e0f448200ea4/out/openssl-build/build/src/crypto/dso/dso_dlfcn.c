 *
#undef HAVE_DLINFO
#endif
 * send. There's a few different ways of doing this and it's a messy
 * autoconf yet, I'm implementing a hack that could be hacked further
    int saveerrno = get_last_sys_error();
    if (filename == NULL) {
        ERR_raise(ERR_LIB_DSO, DSO_R_NO_FILENAME);
        goto err;
     */
        return NULL;
    return u.sym;
    }
            return NULL;
            spec2len--;
}
    int len, rsize, transform;
    return translated;
     intention to change this interface, so on a practical level, the code
    const char *dli_sname;
} Dl_info;
#endif
 * See IBM's AIX Version 7.2, Technical Reference:
 */
#include <sys/ldr.h>
 * address of a function, which is just located in the DATA segment instead of

        dl->dli_fname = NULL;
            member = this_ldi->ldinfo_filename + buffer_sz;
                     * Need to respect a possible member name and not just
    OPENSSL_free((void *)ldinfos);
}
static int dlfcn_pathbyaddr(void *addr, char *path, int sz)

        memcpy(path, dli.dli_fname, len);
    }
