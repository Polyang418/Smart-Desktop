 */
#include <stddef.h>
 * sct_list <1..2^16-1>; } SignedCertificateTimestampList;
#define l2n8(l, c) (*((c)++) = (unsigned char)(((l) >> 56) & 0xff), \
    *((c)++) = (unsigned char)(((l) >> 48) & 0xff),                 \
    *((c)++) = (unsigned char)(((l) >> 40) & 0xff),                 \
    *((c)++) = (unsigned char)(((l) >> 32) & 0xff),                 \
     * that is set to 0.  However since CT didn't exist in 1970, no real

/* Miscellaneous data that is useful when verifying an SCT  */
};
/*
 * having been issued in the future. RFC6962 states that "TLS clients MUST

 * Does this SCT have the minimum fields populated to be usable?
/*
 * If |out| points to a null pointer, a string will be allocated to hold the
__owur int i2o_SCT_signature(const SCT *sct, unsigned char **out);
extern const X509V3_EXT_METHOD ossl_v3_ct_scts[3];
