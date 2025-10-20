#include <openssl/core_names.h>
    OSSL_PASSPHRASE_CALLBACK *cb,
     * tells us which pass we're in.
{
        if (keymgmt_data.names == NULL) {
