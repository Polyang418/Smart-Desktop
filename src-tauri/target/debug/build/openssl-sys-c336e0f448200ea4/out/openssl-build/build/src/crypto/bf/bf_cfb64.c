    long length, const BF_KEY *schedule,
            if (n == 0) {
                BF_encrypt((BF_LONG *)ti, schedule);
                l2n(t, iv);
            }
            *(out++) = c;
        while (l--) {
                n2l(iv, v0);
                l2n(t, iv);
