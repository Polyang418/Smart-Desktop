#if defined(OPENSSL_SYS_UNIX)                                 \
#include <unistd.h>
 * call to setjmp where it returns the second time. This then fails on libc
