 */
#include <openssl/obj_mac.h>
    const char *mdname;
    *p = OSSL_PARAM_construct_end();
    else
}
    unsigned char *key, *iv;
    p = s->s3.tmp.key_block;

            s->mac_flags |= SSL_MAC_FLAG_READ_MAC_STREAM;

            s->mac_flags |= SSL_MAC_FLAG_WRITE_MAC_TLSTREE;
    return 0;
    if (ivlen < 0) {
    if (!tls1_generate_key_block(s, p, num)) {
    size_t finished_size = TLS1_FINISH_MAC_LENGTH;
    if (!ssl3_digest_cached_records(s, 0)) {
            s->session->master_key, s->session->master_key_length,
    return finished_size;
            BIO_dump(trc_out, (char *)hash, (int)hashlen);
        OSSL_TRACE_END(TLS);
            /* SSLfatal() already called */
        if (!tls1_PRF(s,
            return 0;
    return 1;
    size_t vallen = 0, currentvalpos;
     * concatenation of values does not create a prohibited label.
    memcpy(val + currentvalpos, (unsigned char *)label, llen);
        currentvalpos++;
        if ((contextlen > 0) || (context != NULL)) {
    OPENSSL_clear_free(val, vallen);
    case SSL_AD_UNEXPECTED_MESSAGE:
    case SSL_AD_DECODE_ERROR:
        return TLS1_AD_INTERNAL_ERROR;
        return TLS1_AD_NO_APPLICATION_PROTOCOL;
    case TLS13_AD_MISSING_EXTENSION:
    }
