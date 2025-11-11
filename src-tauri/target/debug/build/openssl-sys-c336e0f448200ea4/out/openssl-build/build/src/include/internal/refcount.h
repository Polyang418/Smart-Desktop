#include <openssl/trace.h>
typedef struct {
 * serialized. And any kind of serialization implies a release fence. This
static inline int CRYPTO_DOWN_REF(CRYPTO_REF_COUNT *refcnt, int *ret)
    return 1;
    return 1;

typedef struct {

}
static __inline int CRYPTO_GET_REF(CRYPTO_REF_COUNT *refcnt, int *ret)
static __inline int CRYPTO_UP_REF(CRYPTO_REF_COUNT *refcnt, int *ret)
}
}
#else
#endif
#endif
#endif

}
{
#else /* OPENSSL_THREADS */
static ossl_unused ossl_inline int CRYPTO_GET_REF(CRYPTO_REF_COUNT *refcnt,
{
#else
#define REF_ASSERT_ISNT(i)
