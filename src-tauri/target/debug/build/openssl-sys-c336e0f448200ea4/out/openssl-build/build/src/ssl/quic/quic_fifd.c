 * Copyright 2022-2026 The OpenSSL Project Authors. All Rights Reserved.
 * this file except in compliance with the License.  You can obtain a copy
 * https://www.openssl.org/source/license.html
{
    if (cfq == NULL || ackm == NULL || txpim == NULL
    fifd->cfq = cfq;
    fifd->regen_frame = regen_frame;
    QUIC_CFQ_ITEM *cfq_item, *cfq_item_next;
            continue;
        if (chunks[i].end >= chunks[i].start)

            fifd->confirm_frame(OSSL_QUIC_FRAME_TYPE_RESET_STREAM,
        ossl_quic_cfq_release(fifd->cfq, cfq_item);
        sstream_updated = 0;
        }
         * Inform caller that stream needs an FC frame.
         * peer has up-to-date flow control data for the stream. Given that

        cfq_item_next = cfq_item->pkt_next;

            fifd->regen_frame_arg);
{
    for (cfq_item = pkt->retx_head; cfq_item != NULL; cfq_item = cfq_item_next) {
    pkt->ackm_pkt.on_discarded = on_discarded;
        pkt->retx_head = cfq_item->pkt_next;
    cfq_item->pkt_next = NULL;
     * retransmit when loss is detected.
         * receives an ACK for pkt.
}
