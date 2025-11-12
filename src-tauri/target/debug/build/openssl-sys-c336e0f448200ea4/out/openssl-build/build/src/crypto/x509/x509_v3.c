#include <openssl/objects.h>
{
    return X509v3_get_ext_by_OBJ(x, obj, lastpos);
    X509_EXTENSION *ex;
    n = sk_X509_EXTENSION_num(sk);
}
    int lastpos)
            return lastpos;
    STACK_OF(X509_EXTENSION) *sk = NULL;
            ERR_raise(ERR_LIB_X509, ERR_R_CRYPTO_LIB);
}
    }
    if ((ex == NULL) || (ret != *ex))
    int i;

