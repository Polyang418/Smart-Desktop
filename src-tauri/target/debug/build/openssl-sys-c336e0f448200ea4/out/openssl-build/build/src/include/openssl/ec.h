#endif
    const BIGNUM *order, const BIGNUM *cofactor);

 *  \param  ctx  BN_CTX object (optional)
 *  \param  ctx    BN_CTX object (optional)
 */
#define EC_FLAG_CHECK_NAMED_GROUP_NIST 0x4000
 *  \return a BIGNUM with the private key (possibly NULL).
 *  \param  ctx  BN_CTX object (optional)
/** Decodes a private key from a memory buffer.
 *  it is actually specified in ANSI X9.63.
 *  \param  dgstlen  length of the hash value
        EC_KEY *eckey));
        EC_KEY *eckey),
