/*
 * Licensed under the Apache License 2.0 (the "License").  You may not use
 * https://www.openssl.org/source/license.html
 * cryptographic resources needed to decrypt QUIC packets for that connection.
 * to any particular DCID resolution mechanism.
 * unprocessed (i.e., encrypted, unvalidated) data received from the network.
 *

     * datagram) and alloc_len stores the allocation length. The URXE will be
     * Bitfields per packet. processed indicates the packet has been processed
     * has already been removed. Used by QRX only; not used by the demuxer.
     * Address of peer we received the datagram from, and the local interface
     * QRX only; not used by the demuxer.
     * Used by the DEMUX to track if a URXE has been handed out. Used primarily
    return ossl_quic_urxe_data(e) + e->data_len;

 * future (this need not be before the callback returns).
typedef void(ossl_quic_demux_cb_fn)(QUIC_URXE *e, void *arg,
 * now is an optional function used to determine the time a datagram was
    void *now_arg);
 * its buffer after calling this function. The URXE must not be in any queue;
 * immediately.
 * URXE.
 * Returns 1 on success or 0 on failure.
