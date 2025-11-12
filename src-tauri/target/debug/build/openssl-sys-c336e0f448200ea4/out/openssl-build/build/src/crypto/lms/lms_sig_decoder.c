 * Copyright 2025 The OpenSSL Project Authors. All Rights Reserved.
/**
    lsig->sig.params = sig_params;
    lsig->params = lparams;
        || !PACKET_get_bytes(pkt, (const unsigned char **)&lsig->sig.y,
        || !PACKET_get_net_4_len_u32(pkt, &sig_lms_type)
        || HASH_NOT_MATCHED(lparams, sig_params)
 * @brief Decode a byte array of LMS signature data.
 *
 *          otherwise it returns 0.

        return 0;
    /* Fail if there are trailing bytes */
