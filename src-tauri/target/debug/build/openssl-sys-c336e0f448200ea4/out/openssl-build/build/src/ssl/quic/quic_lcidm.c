#include "internal/quic_vlint.h"
#include <openssl/lhash.h>
DEFINE_LHASH_OF_EX(QUIC_LCID);
struct quic_lcidm_st {
out:
static unsigned long lcidm_conn_hash(const QUIC_LCIDM_CONN *conn)
        goto err;



     * Calling OPENSSL_lh_delete during a doall call is unsafe with our

        goto err;

static void lcidm_delete_conn(QUIC_LCIDM *lcidm, QUIC_LCIDM_CONN *conn)
        return NULL;
    lcid_obj->hash_key = lcidm->hash_key;
    if (lh_QUIC_LCID_error(conn->lcids))

}

    if ((lcid_obj = lcidm_conn_new_lcid(lcidm, conn, lcid_out)) == NULL)
    lcid_obj->seq_num = LCIDM_ODCID_SEQ_NUM;
    QUIC_CONN_ID *initial_lcid)

{

    return 1;

    QUIC_CONN_ID *retired_lcid,
    args.retire_prior_to = retire_prior_to;
    if (containing_pkt_dcid != NULL

    if (opaque != NULL)
int ossl_quic_lcidm_debug_remove(QUIC_LCIDM *lcidm,
int ossl_quic_lcidm_debug_add(QUIC_LCIDM *lcidm, void *opaque,

}
