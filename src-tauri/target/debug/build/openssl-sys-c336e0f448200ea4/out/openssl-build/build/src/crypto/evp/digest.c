#include "crypto/evp.h"
        }
    }
     */
    if (force)
}
    if (!EVP_MD_CTX_test_flags(ctx, EVP_MD_CTX_FLAG_KEEP_PKEY_CTX)) {
        EVP_PKEY_CTX_free(ctx->pctx);
{
    if (id != NULL && EVP_PKEY_CTX_set1_id(pctx, id->data, id->length) <= 0)
{
            return EVP_DigestSignInit(ctx, NULL, type, impl, NULL);

        type = ctx->digest;

    }
    }
        /* We only do explicit fetches inside the FIPS module */
            return 0;
        ERR_raise(ERR_LIB_EVP, EVP_R_INITIALIZATION_ERROR);
            /* We'll use the ENGINE's private digest definition */
            ctx->engine = impl;
        cleanup_old_md_data(ctx, 1);
}
        goto legacy;
}
/* The caller can assume that this removes any secret data from the context */
    sz = EVP_MD_CTX_get_size(ctx);

        return 0;

        ERR_raise(ERR_LIB_EVP, EVP_R_FINAL_ERROR);
        return 0;
        }
    }
    EVP_MD_CTX *out = EVP_MD_CTX_new();
    int digest_change = 0;

        out->update = in->update;
        out->pctx = NULL;
    memcpy(out, in, sizeof(*out));

    if (in->pctx) {
int EVP_Digest(const void *data, size_t count,
{
    unsigned int temp = 0;
    int ret = 0;
}
        return digest->gettable_params(
{
    if (ossl_likely(ctx->digest != NULL && ctx->digest->set_ctx_params != NULL))
    return NULL;
        && pctx->op.sig.algctx != NULL
    if (pctx != NULL
}
        return md->gettable_ctx_params(NULL, provctx);
            || pctx->operation == EVP_PKEY_OP_SIGNCTX)
            p2, p1);
        break;

        return;
    *legacy_nid = nid;
    size_t blksz = 0;
    params[1] = OSSL_PARAM_construct_size_t(OSSL_DIGEST_PARAM_SIZE, &mdsize);
    OSSL_PROVIDER *prov)
            break;
        case OSSL_FUNC_DIGEST_SQUEEZE:
                md->dsqueeze = OSSL_FUNC_digest_squeeze(fns);
            if (md->gettable_params == NULL)
            break;
        }
        || (fncnt == 0 && md->digest == NULL)) {
         * whole set of init/update/final etc functions or none of them.
    }
static int evp_md_up_ref(void *md)

    if (i > 0)
}
    void (*fn)(EVP_MD *mac, void *arg),
int ossl_hmac2mdnid(int hmac_nid)
{
