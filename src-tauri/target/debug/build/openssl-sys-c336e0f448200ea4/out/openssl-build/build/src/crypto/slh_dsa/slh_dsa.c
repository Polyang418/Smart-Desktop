 * @param msg The message to sign. This may be encoded beforehand.
 * @param opt_rand An optional random value to use of size |n|. It can be NULL.
 * @brief Encode a message
        m = msg_encode(msg, msg_len, ctx, ctx_len, encode, m_tmp, sizeof(m_tmp),
 * OPENSSL_load_u64_be() cant be used here as the |in_len| may be < 8
