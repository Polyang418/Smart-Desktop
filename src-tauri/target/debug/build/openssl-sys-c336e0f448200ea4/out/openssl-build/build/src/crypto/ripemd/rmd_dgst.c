 *

{
    const unsigned char *data = p;

        D = ctx->D;
        E = ctx->E;
        RIP1(A, B, C, D, E, WL00, SL00);
        X(3) = l;
        X(5) = l;
        X(7) = l;
        RIP3(D, E, A, B, C, WL37, SL37, KL2);

        RIP5(E, A, B, C, D, WL66, SL66, KL4);
        RIP2(B, C, D, E, A, WR49, SR49, KR3);
        RIP2(C, D, E, A, B, WR53, SR53, KR3);
        RIP2(A, B, C, D, E, WR55, SR55, KR3);
        RIP2(E, A, B, C, D, WR56, SR56, KR3);
        RIP1(A, B, C, D, E, WR70, SR70);
