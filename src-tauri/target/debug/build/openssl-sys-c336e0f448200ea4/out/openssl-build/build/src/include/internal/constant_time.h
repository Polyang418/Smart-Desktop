
 *      } else {
/* Convenience method for uint32_t. */
/* Convenience method for uint64_t. */
static ossl_inline unsigned int constant_time_eq(unsigned int a,
static ossl_inline unsigned char constant_time_eq_int_8(int a, int b);
    unsigned char b);
static ossl_inline uint32_t constant_time_select_32(uint32_t mask, uint32_t a,
}
    return constant_time_is_zero_bn(a ^ b);
}
    BN_ULONG a,
    return (value_barrier_bn(mask) & a) | (value_barrier_bn(~mask) & b);
    return ~constant_time_lt_s(a, b);
{
static ossl_inline unsigned char constant_time_is_zero_8(unsigned int a)
    return constant_time_msb_64(~a & (a - 1));
static ossl_inline size_t constant_time_eq_s(size_t a, size_t b)
{

}
static ossl_inline unsigned char constant_time_eq_int_8(int a, int b)
}
    return r;
    return r;
/* Convenience method for unsigned char. */
}
{
 *
    uint32_t xor = *a ^ *b;
    xor&= value_barrier_32(mask);
    *a ^= xor;
        tmp = a[i] ^ b[i];
    memset(out, 0, rowsize);
    }
