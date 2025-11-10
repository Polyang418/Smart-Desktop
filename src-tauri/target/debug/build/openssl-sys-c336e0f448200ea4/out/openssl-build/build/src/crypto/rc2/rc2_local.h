#define c2l(c, l) (l = ((unsigned long)(*((c)++))), \
        case 7:                                       \
        /* fall through */                            \
        /* fall through */                            \
#define l2c(l, c) (*((c)++) = (unsigned char)(((l)) & 0xff), \
    *((c)++) = (unsigned char)(((l) >> 16L) & 0xff),         \
