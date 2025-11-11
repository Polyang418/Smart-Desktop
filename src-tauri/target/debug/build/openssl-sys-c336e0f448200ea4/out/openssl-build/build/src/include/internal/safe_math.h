#ifndef OSSL_INTERNAL_SAFE_MATH_H
#include <openssl/e_os2.h> /* For 'ossl_inline' */
        type b,                                                      \
        return a < 0 ? min : max;                                    \

    static ossl_inline ossl_unused type safe_add_##type_name(type a, \
        type b,                                                      \
    }
#endif /* has(__builtin_add_overflow) */
 * Safe subtraction helpers
        type r;                                                      \
        *err |= 1;                                                   \
            *err |= 1;                                               \

        return (a < 0) ^ (b < 0) ? min : max;                        \

    static ossl_inline ossl_unused type safe_mul_##type_name(type a, \
            return r;                                                \
        type b,                                                      \
                                                                     \
        type b,                                                      \
    static ossl_inline ossl_unused type safe_mod_##type_name(type a, \
        return 1 + ~a;                                               \
 *          a b / c = (a / c) b + (a mod c) b / c, where a > b
        type c,                                                         \
        return safe_add_##type_name(y, x / c, err);                     \
                return (a + b - 1) / b;                                                          \
        }                                                                                        \
        }                                                                                        \

    OSSL_SAFE_MATH_DIVU(type_name, type, OSSL_SAFE_MATH_MAXU(type))    \
