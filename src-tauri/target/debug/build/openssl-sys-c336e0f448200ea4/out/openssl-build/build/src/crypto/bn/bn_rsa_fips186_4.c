    p2i = (p2 != NULL) ? p2 : BN_CTX_get(ctx);
    if (p1i == NULL || p2i == NULL || Xp1i == NULL || Xp2i == NULL)
        BN_clear(Xp2i);
    if (!(BN_lshift1(r1x2, r1)
        }
