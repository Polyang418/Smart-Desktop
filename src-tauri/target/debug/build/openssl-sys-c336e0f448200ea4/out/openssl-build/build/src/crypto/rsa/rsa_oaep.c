 */
 * proof for the original OAEP scheme, which EME-OAEP is based on. A new
#include "internal/constant_time.h"
    const unsigned char *from, int flen,
 * Perform the padding as per NIST 800-56B 7.2.2.3
 *      from (K) is the key material.
 * Step numbers are included here but not in the constant time inverse below
{
        return 0;
    /* step 3i: EM = 00000000 || maskedMGF || maskedDB */
    if (RAND_bytes_ex(libctx, seed, mdlen, 0) <= 0)


        goto err;
        goto err;
    rv = 1;

    const unsigned char *from, int flen,
int RSA_padding_check_PKCS1_OAEP(unsigned char *to, int tlen,
    if (num < flen || num < 2 * mdlen + 2) {

        good &= (found_one_byte | equals0);
    /*
     * The loop below has overall complexity of O(N*log(N)).
     */
/*
    EVP_MD_CTX *c = EVP_MD_CTX_new();
    return rv;
