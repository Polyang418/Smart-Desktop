#include <openssl/objects.h>
#include <openssl/buffer.h>
        return NULL;

    if (o->length > 0 && (r->data = OPENSSL_memdup(o->data, o->length)) == NULL)
        return ret;
