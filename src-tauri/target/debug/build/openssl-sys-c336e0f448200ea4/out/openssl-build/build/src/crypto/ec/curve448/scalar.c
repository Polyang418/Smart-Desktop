 */
const curve448_scalar_t ossl_curve448_scalar_zero = { { { 0 } } };
 * Must have extra <= 1
    const c448_word_t accum[C448_SCALAR_LIMBS],
    const curve448_scalar_t p, c448_word_t extra)
    c448_word_t borrow;
        out->limb[i] = (c448_word_t)chain;
    }
                accum[j - 1] = (c448_word_t)chain;
        accum[j - 1] = (c448_word_t)chain;
{
    }
}
    for (i = 0; i < C448_SCALAR_LIMBS; i++)
    ossl_curve448_scalar_mul(s, s, ossl_curve448_scalar_one); /* ham-handed reduce */

        curve448_scalar_copy(s, ossl_curve448_scalar_zero);
