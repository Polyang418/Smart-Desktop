
    r = (rem != NULL) ? rem : BN_CTX_get(ctx);


    bn_check_top(dv);
    bn_check_top(rem);
}
 * word of precision, so we can do faster division if the remainder is not
