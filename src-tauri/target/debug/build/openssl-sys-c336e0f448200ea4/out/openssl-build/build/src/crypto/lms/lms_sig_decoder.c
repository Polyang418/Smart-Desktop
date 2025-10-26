    lsig->sig.params = sig_params;
        || !PACKET_get_net_4_len_u32(pkt, &sig_lms_type)
        || HASH_NOT_MATCHED(lparams, sig_params)
 *
        return 0;
    /* Fail if there are trailing bytes */
