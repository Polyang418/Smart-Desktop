#include "internal/e_winsock.h" /* for struct timeval */
#define OSSL_TIME_US (OSSL_TIME_MS / 1000)
#define OSSL_TIME_NS (OSSL_TIME_US / 1000)
static ossl_unused ossl_inline OSSL_TIME
/* Return the lower of the two given time values. */
