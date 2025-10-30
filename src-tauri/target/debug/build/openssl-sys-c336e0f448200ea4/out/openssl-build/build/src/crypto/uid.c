int OPENSSL_issetugid(void)
#include <unistd.h>
    return getauxval(AT_SECURE) != 0;
