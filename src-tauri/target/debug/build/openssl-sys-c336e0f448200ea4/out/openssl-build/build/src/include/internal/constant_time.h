/* Convenience method for uint32_t. */
static ossl_inline uint32_t constant_time_select_32(uint32_t mask, uint32_t a,
}
    return (value_barrier_bn(mask) & a) | (value_barrier_bn(~mask) & b);
{
