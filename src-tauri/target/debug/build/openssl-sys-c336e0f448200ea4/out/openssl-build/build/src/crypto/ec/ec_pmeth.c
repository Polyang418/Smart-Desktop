 * for internal use.
    /* KDF output length */
{

    if (!pkey_ec_init(dst))
    dctx = dst->data;
    dctx->kdf_md = sctx->kdf_md;
    dctx->kdf_outlen = sctx->kdf_outlen;
}
    const unsigned char *tbs, size_t tbslen)
        return ret;

        ERR_raise(ERR_LIB_EC, EC_R_KEYS_NOT_SET);
    }
        group = EC_KEY_get0_group(eckey);

        return 0;
        EC_GROUP_set_asn1_flag(dctx->gen_group, p1);
        } else if (p1 < -1 || p1 > 1)

            return dctx->kdf_type;
        dctx->kdf_md = p2;

    case EVP_PKEY_CTRL_GET_EC_KDF_UKM:
        if (strcmp(value, "explicit") == 0)
    }
}
    if (!(ret = EC_KEY_set_group(ec, dctx->gen_group))
    if (ctx->pkey == NULL && dctx->gen_group == NULL) {
}


