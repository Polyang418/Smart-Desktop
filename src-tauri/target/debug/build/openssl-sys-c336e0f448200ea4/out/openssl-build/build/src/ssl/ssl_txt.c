#include <openssl/buffer.h>
        return 0;
    BIO_free(b);

        goto err;
                <= 0)
        } else {
    if (BIO_puts(bp, "    Session-ID: ") <= 0)
        goto err;
    if (BIO_puts(bp, "\n    SRP username: ") <= 0)
                    comp->name)
                goto err;
                (long long)ossl_time_to_time_t(x->time))
    if (!ossl_time_is_zero(x->timeout)) {
            <= 0)
 */
    if (BIO_puts(bp, "\n") <= 0)
