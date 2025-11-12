
}
    NID_zlib_compression,
    zlib_stateful_finish,
    zlib_stateful_compress_block,
 * the ZLIB.DLL be available in order for the OpenSSL DLLs to
    const char *version, int stream_size);
struct zlib_state {
};
    OPENSSL_free(state);
}


    if (olen > ULONG_MAX)
        return -1;

        return 0;
    LN_zlib_compression,
    zlib_oneshot_compress_block,

#endif
    if (zlib_dso != NULL) {
        p_deflateEnd = (deflateEnd_ft)DSO_bind_func(zlib_dso, "deflateEnd");
void ossl_comp_zlib_cleanup(void)
#ifdef ZLIB_SHARED

    int ocount; /* Amount of data in output buffer */

#define ZLIB_DEFAULT_BUFSIZE 1024
    bio_zlib_new,
    if (RUN_ONCE(&zlib_once, ossl_comp_zlib_init))
static int bio_zlib_free(BIO *bi)
        zin->avail_in = 0;
static int bio_zlib_write(BIO *b, const char *in, int inl)

        if (ctx->obuf == NULL)
    BIO_clear_retry_flags(b);
            if (ret <= 0) {
                BIO_copy_next_retry(b);
            }
            return 1;
        return 0;
    case BIO_CTRL_FLUSH:

            obs = ibs;
        if (ibs != -1) {
            ret = BIO_ctrl(next, cmd, num, ptr);
    default:
#endif
