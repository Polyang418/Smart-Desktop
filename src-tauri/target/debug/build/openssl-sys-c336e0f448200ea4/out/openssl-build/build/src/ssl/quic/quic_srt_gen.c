    if (!EVP_MAC_update(srt_gen->mac_ctx, (const unsigned char *)dcid->id,
    if (!EVP_MAC_final(srt_gen->mac_ctx, mac, &outl, sizeof(mac))
