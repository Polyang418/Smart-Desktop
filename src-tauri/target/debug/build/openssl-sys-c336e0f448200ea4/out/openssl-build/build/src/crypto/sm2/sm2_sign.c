#include "crypto/sm2.h"

        ERR_raise(ERR_LIB_SM2, ERR_R_BN_LIB);
        goto done;

        ERR_raise(ERR_LIB_SM2, ERR_R_EC_LIB);
        goto done;
        || BN_bn2binpad(b, buf, p_bytes) < 0
        || !EVP_DigestUpdate(hash, buf, p_bytes)
    BN_CTX_end(ctx);
        goto done;
        ERR_raise(ERR_LIB_SM2, ERR_R_INTERNAL_ERROR);
    BIGNUM *x1 = NULL;

    k = BN_CTX_get(ctx);
        goto done;
            goto done;
            continue;

            || !ossl_ec_group_do_inverse_ord(group, s, s, ctx)
        if (BN_is_zero(s))
done:
    const BIGNUM *e)
    t = BN_CTX_get(ctx);
    if (!EC_POINT_mul(group, pt, s, EC_KEY_get0_public_key(key), t, ctx)
    EC_POINT_free(pt);
    BIGNUM *e = NULL;
    e = sm2_compute_msg_hash(digest, key, id, id_len, msg, msg_len);
    EC_KEY *eckey)
    return ret;
    ret = sm2_sig_verify(eckey, s, e);
}
