#include <stdio.h>
#include "internal/cryptlib.h"
#include <sanitizer/msan_interface.h>
        return 0;
    get_random_bytes,
static const char *engine_e_rdrand_id = "rdrand";
    if (!ENGINE_set_id(e, engine_e_rdrand_id) || !ENGINE_set_name(e, engine_e_rdrand_name) || !ENGINE_set_flags(e, ENGINE_FLAGS_NO_REGISTER_ALL) || !ENGINE_set_init_function(e, rdrand_init) || !ENGINE_set_RAND(e, &rdrand_meth))

    }
        if (!toadd)
void engine_load_rdrand_int(void)
{
