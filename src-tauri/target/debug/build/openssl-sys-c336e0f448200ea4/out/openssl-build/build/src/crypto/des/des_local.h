
        case 1:                                  \
    *((c)++) = (unsigned char)(((l) >> 8L) & 0xff),          \
            *(--(c)) = (unsigned char)(((l2) >> 24L) & 0xff); \

#define ROTATE(a, n) (_lrotr(a, n))
#define ROTATE(a, n) (_rotr(a, n))
    register unsigned int ret; \
    asm("rorl %1,%0"           \
#define ROTATE(x, n) ({ register unsigned int ret; \
 */
32 33 34 35 36 37 38 39      63 55 47 39 31 23 15  7
0 1 -> 3 1 but the odd and even bits have been put into
can be used to swap and move bits between words.
   t =   2^16  3^17 -- --   l =  0  1 16 17  r =  2  3 18 19
