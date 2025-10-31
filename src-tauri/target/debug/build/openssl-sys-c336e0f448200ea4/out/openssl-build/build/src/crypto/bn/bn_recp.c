
    r = (rem != NULL) ? rem : BN_CTX_get(ctx);


    bn_check_top(dv);
    bn_check_top(rem);
}
