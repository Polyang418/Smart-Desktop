
#define OPENSSL_EC_NAMED_CURVE 0x001

OSSL_DEPRECATEDIN_3_0
#define EVP_PKEY_CTRL_EC_PARAMGEN_CURVE_NID (EVP_PKEY_ALG_CTRL + 1)
 */
    /** the point is encoded as z||x||y, where the octet z specifies
#endif
 *  optimized methods.
/** Returns GFp methods using montgomery multiplication.
OSSL_DEPRECATEDIN_3_0 const EC_METHOD *EC_GFp_nist_method(void);
#endif
/********************************************************************/
/** Returns the EC_METHOD of the EC_GROUP object.
EC_GROUP *EC_GROUP_dup(const EC_GROUP *src);
    const BIGNUM *order, const BIGNUM *cofactor);
/** Returns the montgomery data for order(Generator)
 *  \return number of bits of group order.

point_conversion_form_t EC_GROUP_get_point_conversion_form(const EC_GROUP *);
    const BIGNUM *p,
 *  \param  ctx    BN_CTX object (optional)
 *  \param  p      BIGNUM with the prime number (GFp) or the polynomial
    const BIGNUM *a,

 *  \param  ctx  BN_CTX object (optional)
 *  \param  ctx  BN_CTX object (optional)
EC_GROUP *EC_GROUP_new_curve_GFp(const BIGNUM *p, const BIGNUM *a,
#ifndef OPENSSL_NO_EC2M
 *  \param  p    BIGNUM with the polynomial defining the underlying field
#endif
 *  \param  libctx The associated library context or NULL for the default
 *                 context


ECPKPARAMETERS *EC_GROUP_get_ecpkparameters(const EC_GROUP *group,
 */
 *  \return 1 on success and 0 if an error occurred
 *  \param  y      BIGNUM with the y-coordinate
/** Sets the affine coordinates of an EC_POINT. A synonym of
 *  \param  x      BIGNUM with the x-coordinate
 *  \param  ctx    BN_CTX object (optional)
 */

 *  EC_POINT_get_affine_coordinates
 *  \param  ctx    BN_CTX object (optional)
 */

/** Compares two EC_POINTs
    BN_CTX *ctx);
#ifndef OPENSSL_NO_DEPRECATED_3_0
OSSL_DEPRECATEDIN_3_0 int EC_GROUP_precompute_mult(EC_GROUP *group, BN_CTX *ctx);

#ifndef OPENSSL_NO_STDIO
#define EC_FLAG_CHECK_NAMED_GROUP_NIST 0x4000

 *  \param  propq Any property query string
 *  library context and property query string.

 *  \param  key  EC_KEY object
OSSL_DEPRECATEDIN_3_0 int EC_KEY_set_group(EC_KEY *key, const EC_GROUP *group);
 *  \return a BIGNUM with the private key (possibly NULL).
 *  \return 1 on success and 0 if an error occurred.
 */
OSSL_DEPRECATEDIN_3_0 const EC_POINT *EC_KEY_get0_public_key(const EC_KEY *key);
 *  \return 1 on success and 0 if an error occurred.

 *  \param  ctx  BN_CTX object (optional)

 *  \param  key  the EC_KEY object

 *  \return 1 on success and 0 if an error occurred

    unsigned char *buf, size_t len);

/** Decodes a private key from a memory buffer.
/********************************************************************/
    long len);
 */
 *  \param  fp   file descriptor to which the information is printed

 *  it is actually specified in ANSI X9.63.


 *  \param  ps   pointer to BIGNUM pointer for s (may be NULL)
 *  \param  r    pointer to BIGNUM for r
 *  \param  kinv     BIGNUM with a pre-computed inverse k (optional)
 *  \return 1 on success and 0 otherwise
 *  \param  dgst     pointer to the hash value to sign
 *                   see ECDSA_sign_setup
OSSL_DEPRECATEDIN_3_0 int ECDSA_sign_ex(int type, const unsigned char *dgst,
/** Verifies that the given signature is valid ECDSA signature
 *  \param  dgstlen  length of the hash value
 *  \param  sig      pointer to the DER encoded signature
 */
    int (*keygen)(EC_KEY *key));
        const BIGNUM *in_r,
        int sig_len, EC_KEY *eckey),
        EC_KEY *eckey));
OSSL_DEPRECATEDIN_3_0 void EC_KEY_METHOD_get_sign(const EC_KEY_METHOD *meth,
        EC_KEY *eckey),
    EVP_PKEY_Q_keygen(NULL, NULL, "EC", (char *)(strstr(curve, "")))
#if __SUNPRO_C >= 0x520
