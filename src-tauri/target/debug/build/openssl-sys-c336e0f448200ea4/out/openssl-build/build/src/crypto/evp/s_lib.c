        return 0;

    return evp_skeymgmt_export(skey->skeymgmt, skey->keydata, selection, export_cb, export_cbarg);

    } else {
    skeymgmt = EVP_SKEYMGMT_fetch(libctx, skeymgmtname, propquery);
    }
{
}

    }
    unsigned char *key, size_t keylen,
}

}
    /* Balance the local reference obtained earlier (fetch or alias up_ref) */

