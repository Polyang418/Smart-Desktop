
 * parameter, it must have the length cl+abs(dl). These functions should
                c = 1;
            r[1] = (0 - t - c) & BN_MASK2;
                break;
                break;

        }
            for (;;) {
 * Computer Programming, Vol. 2)
 * a[0]*b[0]+a[1]*b[1]+(a[0]-a[1])*(b[1]-b[0])
        return;
        if (!zero)
    }
    } else {
        }
    }
 * n+tn is the word length t needs to be n*4 is size, as does r
        bn_mul_normal(&(r[n2]), &(a[n]), tn, &(b[n]), tn);
    if (n == 8) {
        /*
         */
        else
            } else {
                        break;
                            &(a[n]), &(b[n]),
                *p = ln;
        bn_add_words(&(r[n]), &(r[n]), &(t[0]), n);
        bn_mul_low_normal(&(t[n]), &(a[n]), &(b[0]), n);
#endif /* BN_RECURSION */
    int ret = bn_mul_fixed_top(r, a, b, ctx);
    int top, al, bl;
    bl = b->top;
    if ((al == 0) || (bl == 0)) {
    top = al + bl;
#endif
            rr->top = 16;
            if (i >= 0) {
                if (bn_wexpand(t, k * 2) == NULL)
            rr->top = top;
        goto err;
    }
        rr[1] = bn_mul_add_words(&(r[1]), a, na, b[1]);
        if (--nb <= 0)
    }
            return;
}
