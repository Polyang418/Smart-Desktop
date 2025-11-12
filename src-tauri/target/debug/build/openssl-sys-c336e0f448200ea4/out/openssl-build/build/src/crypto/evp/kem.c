#include "internal/provider.h"
}
    /*
     * We perform two iterations:
                goto err;
        }
         */
            }

    if (ctx->op.encap.algctx == NULL) {
            ret = kem->auth_decapsulate_init(ctx->op.encap.algctx, provkey,
        } else if (provauthkey == NULL && kem->decapsulate_init != NULL) {
err:
{
        return 0;
    if (out != NULL && secret == NULL)
        out, outlen, secret, secretlen);
}
        || (in == NULL || inlen == 0)
        return -1;
    if (ctx->op.encap.algctx == NULL) {
        CRYPTO_FREE_REF(&kem->refcnt);
        ERR_raise(ERR_LIB_EVP, ERR_R_EVP_LIB);
    kem->description = algodef->algorithm_description;
            decfncnt++;
        case OSSL_FUNC_KEM_GET_CTX_PARAMS:
    EVP_KEM_free(kem);
}
{
    return kem->type_name;
    return kem->description;
    evp_generic_do_all(libctx, OSSL_OP_KEM, (void (*)(void *, void *))fn, arg,
}

