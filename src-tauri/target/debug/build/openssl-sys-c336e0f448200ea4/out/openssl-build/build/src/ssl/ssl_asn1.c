    ASN1_OCTET_STRING *cipher;
    int32_t verify_result;
    ASN1_OCTET_STRING *tlsext_hostname;
#endif
/* Initialise OCTET STRING from string */
    ssl_session_oinit(&as.cipher, &cipher, cipher_data, 2);
    }

    peer_rpk.data = NULL;
        ssl_session_oinit(&as.tlsext_tick, &tlsext_tick,
            in->ext.tick, in->ext.ticklen);
#endif /* OPENSSL_NO_PSK */
        return 0;
    SSL_SESSION *ret = NULL;
    id = 0x03000000L | ((unsigned long)as->cipher->data[0] << 8L)
    EVP_PKEY_free(ret->peer_rpk);
    ret->peer_rpk = NULL;
    if (!ssl_session_strndup(&ret->psk_identity_hint, as->psk_identity_hint))
        ret->ext.tick = NULL;
    }
    }
    if (as->ticket_appdata != NULL) {
        ret->ticket_appdata_len = as->ticket_appdata->length;

    *pp = p;
        SSL_SESSION_free(ret);
