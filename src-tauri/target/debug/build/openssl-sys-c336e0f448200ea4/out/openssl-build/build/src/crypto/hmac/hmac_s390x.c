#if !defined(OPENSSL_NO_ENGINE) && !defined(FIPS_MODULE)
static int s390x_fc_from_md(const EVP_MD *md)
    int fc;
{
    if (impl == NULL)
    unsigned char *key_param;

    case S390X_HMAC_SHA_256:
        case S390X_HMAC_SHA_384:
            return 0;
                return 0;
                return 0;
        }
        ERR_raise(ERR_LIB_EVP, EVP_R_UPDATE_ERROR);

    if (!ossl_assert(len <= ctx->plat.s390x.size))
        break;
        break;
    dctx->plat.s390x.ikp = sctx->plat.s390x.ikp;
    dctx->plat.s390x.num = sctx->plat.s390x.num;
    ctx->plat.s390x.buf = NULL;

