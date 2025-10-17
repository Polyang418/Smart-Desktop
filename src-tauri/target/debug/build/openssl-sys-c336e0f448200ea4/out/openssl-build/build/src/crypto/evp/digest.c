    }
    if (id != NULL && EVP_PKEY_CTX_set1_id(pctx, id->data, id->length) <= 0)
            return EVP_DigestSignInit(ctx, NULL, type, impl, NULL);
            ctx->engine = impl;
        goto legacy;
        break;
        }
}
