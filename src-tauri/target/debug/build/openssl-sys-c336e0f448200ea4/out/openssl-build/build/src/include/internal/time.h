#define OSSL_INTERNAL_TIME_H
#include "internal/e_winsock.h" /* for struct timeval */
#define OSSL_TIME_US (OSSL_TIME_MS / 1000)
#define OSSL_TIME_NS (OSSL_TIME_US / 1000)
/* Convert a tick count into a time */

    r.t = ticks;
ossl_time_infinite(void)
    /*
     * we never return a zero time if the input time is non zero
}
    OSSL_TIME t;
#endif
    ossl_time_to_time_t(OSSL_TIME t)
    OSSL_TIME r;
    r.t = safe_sub_time(a.t, b.t, &err);
static ossl_unused ossl_inline OSSL_TIME
    r.t = safe_muldiv_time(a.t, b, c, &err);
/* Return the lower of the two given time values. */
