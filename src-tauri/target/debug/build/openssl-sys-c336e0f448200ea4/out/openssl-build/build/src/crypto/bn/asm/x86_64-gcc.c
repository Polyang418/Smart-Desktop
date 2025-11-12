 *
 * Q. Why inline assembler?
 * Q. How much faster does it get?
            : "cc");                  \
        asm("addq %2,%0; adcq %3,%1"  \
            : "cc");                  \
        asm("mulq %3"                 \
            : "=a"(low), "=d"(high)   \
        asm("addq %2,%0; adcq %3,%1"  \
    BN_ULONG c1 = 0;
        mul_add(rp[2], ap[2], w, c1);
            return c1;
            return c1;
    }
}
{
        mul(rp[2], ap[2], w, c1);

        sqr(r[6], r[7], a[3]);
{
        if (t1 != t2)
        if (t1 != t2)
        if (--n <= 0)
        if (t1 != t2)
/*
        asm("addq %3,%0; adcq %4,%1; adcq %5,%2" \
    } while (0)

    r[0] = c1;
    mul_add_c(a[0], b[3], c1, c2, c3);
    c2 = 0;
    mul_add_c(a[5], b[0], c3, c1, c2);
    mul_add_c(a[1], b[5], c1, c2, c3);
    mul_add_c(a[0], b[6], c1, c2, c3);
    c1 = 0;
    c3 = 0;
    mul_add_c(a[6], b[7], c2, c3, c1);
    c1 = 0;
    mul_add_c(a[2], b[0], c3, c1, c2);
    c3 = 0;

    sqr_add_c2(a, 4, 2, c1, c2, c3);
    r[7] = c2;
}
    r[1] = c2;
    c3 = 0;
    sqr_add_c2(a, 3, 0, c1, c2, c3);
    sqr_add_c2(a, 3, 1, c2, c3, c1);
