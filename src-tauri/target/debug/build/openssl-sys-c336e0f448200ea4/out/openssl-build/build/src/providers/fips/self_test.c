 */
#define FIPS_STATE_INIT 0
#define FIPS_STATE_ERROR 3
/*
#ifndef __CYGWIN__
        break;
#define DEP_INIT_ATTRIBUTE static __attribute__((constructor))

#pragma init(_init)
#elif defined(__hpux)
static TSAN_QUALIFIER int FIPS_state = DEP_INITIAL_STATE;
        goto err;
}
 * Return 1 if verified, or 0 if it fails.
    if (!integrity_self_test(ev, libctx))
        goto err;
        status = read_ex_cb(bio, buf, sizeof(buf), &bytes_read);
}
static void set_fips_state(int state)
    EVP_RAND *testrand = NULL;

        if (!on_demand_test) {
            return 1;
    if (st == NULL
        || !verify_integrity(bio_module, st->bio_read_ex_cb,
    ok = 1;
}
    if (type != NULL) {

        ERR_raise(ERR_LIB_PROV, PROV_R_FIPS_MODULE_IMPORT_PCT_ERROR);
{
    static TSAN_QUALIFIER unsigned int rate_limit = 0;
