 *                             = (RAND_POOL_FACTOR * \
 * Typically, the DRBGs will set a minimum larger than this so optimal
 * the random pool, 2) pass it to the polling callbacks, 3) seed the RNG, and
    int attached; /* true pool was attached to existing buffer */
} RAND_POOL;
