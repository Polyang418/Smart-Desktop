#include "internal/quic_channel.h"
struct quic_cfq_item_ex_st {
    unsigned char *encoded;
    uint64_t frame_type;

        return -1;
static void list_remove(QUIC_CFQ_ITEM_LIST *l, QUIC_CFQ_ITEM_EX *n)
{
}
    l->head = n;
    if (l->head == NULL)

{
        OPENSSL_free(p);
{
    cfq_free_cb *free_cb,
    item->encoded_len = encoded_len;
void ossl_quic_cfq_mark_tx(QUIC_CFQ *cfq, QUIC_CFQ_ITEM *item)
        ex->state = QUIC_CFQ_STATE_TX;


 * call. The QUIC_CFQ_ITEM pointer must not be used following this call.
