#endif
#if defined(__DragonFly__)

 * macro that might be undefined.
          || defined(__DJGPP__) */

 * platforms.
    long long duration;
    }
#error "Seeding uses EGD but EGD is turned off or no device given"
#if defined(OPENSSL_RAND_SEED_DEVRANDOM) && !defined(DEVRANDOM)
    size_t len;
     * it returns a variable number of bytes with the current version supporting
#define __NR_getrandom 355
#if defined(__ILP32__)
#endif
#elif defined(__m68k__)
#define __NR_getrandom 278
     *
     * Do runtime detection to find getentropy().
#if !defined(__DragonFly__) && !defined(__NetBSD__) && !defined(__FreeBSD__)
        int (*f)(void *buffer, size_t length);
#if defined(__linux) && defined(DEVRANDOM_WAIT) \
    if (!seeded) {
            /*
                close(fd);
        }
}
 * So the handle might have been closed or even reused for opening
static int check_random_device(struct random_device *rd)
/*
        rd->mode = st.st_mode;
    struct random_device *rd = &random_devices[n];
    if (check_random_device(rd))
    rd->fd = -1;


 * will be used. A more flexible solution has been requested, but
        }
            i++) {
            if (bytes < 0 || !keep_random_devices_open)
        if (entropy_available > 0)
        int i;

        for (i = 0; bytes_needed > 0 && paths[i] != NULL; i++) {
                bytes = bytes_needed;
    || defined(__DJGPP__)
    /* Erase the entire structure including any padding */
    return ossl_rand_pool_add(pool, (unsigned char *)&data, sizeof(data), 0);
static uint64_t get_time_stamp(void)
#if defined(OSSL_POSIX_TIMER_OKAY)
    }
          || defined(__DJGPP__) */
