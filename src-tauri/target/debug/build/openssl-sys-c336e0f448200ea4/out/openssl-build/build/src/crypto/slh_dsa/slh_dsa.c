#include <openssl/err.h>
 * @param msg The message to sign. This may be encoded beforehand.
 * @param opt_rand An optional random value to use of size |n|. It can be NULL.
    const SLH_DSA_PARAMS *params = priv->params;
    size_t sig_len_expected = params->sig_len;
    /* Points to |m_digest| buffer, it is also reused to point to |sig_fors| */
    sig_fors = WPACKET_get_curr(wpkt);
        *sig_len = sig_len_expected;
 * @param msg_len The size of |msg|
    SLH_HASH_FUNC_DECLARE(pub, hashf);
    const SLH_DSA_PARAMS *params = pub->params;
    /* Exit if signature is invalid size */
        return 0;
    if (!hashf->H_MSG(hctx, r, pk_seed, pk_root, msg, msg_len,
     */
    if (!PACKET_buf_init(m_digest_rpkt, m_digest, sizeof(m_digest))
        || !get_tree_ids(m_digest_rpkt, params, &tree_id, &leaf_id))
    return ossl_slh_fors_pk_from_sig(hctx, sig_rpkt, md, pk_seed, adrs,
 * @brief Encode a message
        return NULL;
        m = msg_encode(msg, msg_len, ctx, ctx_len, encode, m_tmp, sizeof(m_tmp),
 */
 * OPENSSL_load_u64_be() cant be used here as the |in_len| may be < 8
    *leaf_id = (uint32_t)(bytes_to_u64_be(leaf_id_bytes, leaf_id_len) & leaf_id_mask);
