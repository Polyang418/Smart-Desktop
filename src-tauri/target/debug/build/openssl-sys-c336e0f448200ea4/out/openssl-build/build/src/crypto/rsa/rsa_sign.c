#include <openssl/md4.h> /* uses MD4_DIGEST_LENGTH */
 * The EMSA-PKCS1-v1_5 encoding method includes an ASN.1 value of type

#ifndef FIPS_MODULE
#endif
static const unsigned char digestinfo_ripemd160_der[] = {
    ASN1_SEQUENCE, 0x0d + SHA_DIGEST_LENGTH,

ENCODE_DIGESTINFO_SHA(sha384, 0x02, SHA384_DIGEST_LENGTH)
#ifndef FIPS_MODULE
#ifndef OPENSSL_NO_MD2
        MD_NID_CASE(md2, MD2_DIGEST_LENGTH)
#endif
/* Size of an SSL signature: MD5+SHA1 */
 *

#ifndef FIPS_MODULE
         * NID_md5_sha1 corresponds to the MD5/SHA1 combination in TLS 1.1 and
 * It returns one on successful verification or zero otherwise.
        return 0;
                goto err;
            if (memcmp(decrypt_buf, m, SSL_SIG_LENGTH) != 0) {

        }
            m_len = (unsigned int)len;

{
