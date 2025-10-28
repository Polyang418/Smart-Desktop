 * key manager does very little.
#include <openssl/core_dispatch.h>
    if (!ossl_prov_is_running())
        return 0;
}
{
