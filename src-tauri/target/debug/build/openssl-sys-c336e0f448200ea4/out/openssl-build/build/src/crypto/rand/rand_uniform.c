
    if (RAND_bytes_ex(ctx, (unsigned char *)&rand, sizeof(rand), 0) <= 0) {
        f2 = prod >> 32;
     * If we get here, we've consumed 32 * max_followup_iterations + 32 bits
