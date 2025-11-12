
#include <openssl/objects.h>
#include <openssl/err.h>
     * signature algorithm doesn't need a digest to operate OK. In
DEFINE_RUN_ONCE_STATIC(o_sig_init)
    sig_lock = CRYPTO_THREAD_lock_new();
static int ossl_obj_find_sigid_algs(int signid, int *pdig_nid, int *ppkey_nid,
    if (rv == NULL) {
            return 0;
                rv = sk_nid_triple_value(sig_app, idx);
        if (!obj_sig_init())
            ERR_raise(ERR_LIB_OBJ, ERR_R_UNABLE_TO_GET_READ_LOCK);
                t = sk_nid_triple_value(sigx_app, idx);
        return 0;
    ntr->pkey_id = pkey_id;
        if (sig_app == NULL)
     * Better might be to find where to insert the element and insert it there.
    sk_nid_triple_sort(sigx_app);


