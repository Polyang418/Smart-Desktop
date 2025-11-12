
#include "internal/endian.h"
#define INIT_DATA_h0 0x67452301UL
#define INIT_DATA_h4 0xc3d2e1f0UL

 * X0, X1, etc. See the function body below...
/*
#define X(i) XX[i]
{
    C = c->h2;

    for (;;) {
            X(3) = W[3];
            X(9) = W[9];
            X(10) = W[10];
            BODY_00_15(13, T, A, B, C, D, E, X(13));
            (void)HOST_c2l(data, l);
            X(2) = l;
        BODY_20_31(26, E, T, A, B, C, D, X(10), X(10), X(12), X(2), X(7));
        BODY_20_31(27, D, E, T, A, B, C, X(11), X(11), X(13), X(3), X(8));
        BODY_20_31(30, A, B, C, D, E, T, X(14), X(14), X(0), X(6), X(11));

        BODY_32_39(36, A, B, C, D, E, T, X(4), X(6), X(12), X(1));
        BODY_40_59(52, C, D, E, T, A, B, X(4), X(6), X(12), X(1));
        BODY_40_59(53, B, C, D, E, T, A, X(5), X(7), X(13), X(2));
        BODY_40_59(55, T, A, B, C, D, E, X(7), X(9), X(15), X(4));
        BODY_60_79(65, B, C, D, E, T, A, X(1), X(3), X(9), X(14));
        BODY_60_79(66, A, B, C, D, E, T, X(2), X(4), X(10), X(15));
        BODY_60_79(79, T, A, B, C, D, E, X(15), X(1), X(7), X(12));
}
        A = ROTATE(A, 5) + T;                   \
            BODY_40_59(X[(i + 8) & 15], X[(i + 10) & 15], X[i & 15],
