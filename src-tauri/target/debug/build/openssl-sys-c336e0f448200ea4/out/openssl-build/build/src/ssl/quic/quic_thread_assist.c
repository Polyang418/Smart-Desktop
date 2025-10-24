 */
    rtor = ossl_quic_channel_get_reactor(qta->ch);
    qta->cv = ossl_crypto_condvar_new();
