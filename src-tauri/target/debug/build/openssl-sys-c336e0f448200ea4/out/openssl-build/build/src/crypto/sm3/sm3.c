
        G = ctx->G;

        (void)HOST_c2l(data, W01);
        W03 = EXPAND(W03, W10, W00, W06, W13);
        W04 = EXPAND(W04, W11, W01, W07, W14);
        R2(B, C, D, A, F, G, H, E, 0x53D43CEC, W11, W11 ^ W15);
        R2(C, D, A, B, G, H, E, F, 0xEA1E7629, W02, W02 ^ W06);
        R2(B, C, D, A, F, G, H, E, 0xD43CEC53, W03, W03 ^ W07);
        R2(A, B, C, D, E, F, G, H, 0x879D8A7A, W08, W08 ^ W12);
        W09 = EXPAND(W09, W00, W06, W12, W03);
        W11 = EXPAND(W11, W02, W08, W14, W05);
        W00 = EXPAND(W00, W07, W13, W03, W10);
        W03 = EXPAND(W03, W10, W00, W06, W13);
        R2(D, A, B, C, H, E, F, G, 0xB14F50F3, W05, W05 ^ W09);
        R2(C, D, A, B, G, H, E, F, 0x629EA1E7, W06, W06 ^ W10);
        R2(B, C, D, A, F, G, H, E, 0xC53D43CE, W07, W07 ^ W11);
