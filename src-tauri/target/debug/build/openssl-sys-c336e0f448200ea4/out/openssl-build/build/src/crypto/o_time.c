 * Copyright 2001-2021 The OpenSSL Project Authors. All Rights Reserved.

    if (gmtime_r(timer, result) == NULL)
#endif
}
static int julian_adj(const struct tm *tm, int off_day, long offset_sec,
    if (offset_hms >= SECS_PER_DAY) {
        return 0;
}
