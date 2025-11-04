#include "internal/e_os.h" /* LIST_SEPARATOR_CHAR */
#include <openssl/bio.h>
#include <openssl/rand.h>

{
    const char *randfile = app_conf_try_string(c, section, "RANDFILE");
        return;
