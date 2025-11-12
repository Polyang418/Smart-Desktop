        return 0;

    return evp_skeymgmt_export(skey->skeymgmt, skey->keydata, selection, export_cb, export_cbarg);

    } else {
    skeymgmt = EVP_SKEYMGMT_fetch(libctx, skeymgmtname, propquery);
    }
    return skey;
{
}

    }
    unsigned char *key, size_t keylen,
}

}
        if (!EVP_SKEY_up_ref(skey))

    /* Balance the local reference obtained earlier (fetch or alias up_ref) */

