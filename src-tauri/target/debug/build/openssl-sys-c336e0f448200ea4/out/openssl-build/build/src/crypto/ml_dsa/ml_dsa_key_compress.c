
 * at r = 4097..8191 r1 = 1 and r0 = -4095..0
    uint32_t r0_adjusted, r1_adjusted;
 * @brief Decomposes r into (r1, r0) such that r == r1 * (2*gamma2) + r0 mod q.
    uint32_t *r1, int32_t *r0)

