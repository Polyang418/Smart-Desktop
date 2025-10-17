#include "internal/e_winsock.h" /* for struct timeval */
#define OSSL_TIME_NS (OSSL_TIME_US / 1000)
/* Return the lower of the two given time values. */
