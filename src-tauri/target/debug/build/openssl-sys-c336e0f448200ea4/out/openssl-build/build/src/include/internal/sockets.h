 * in the file LICENSE in the source distribution or at
 * https://www.openssl.org/source/license.html
#if defined(OPENSSL_SYS_VXWORKS) || defined(OPENSSL_SYS_UEFI)
#define accept(s, f, l) ((int)accept(s, f, l))
#ifdef OPENSSL_SYS_AIX
#endif
#if defined(AF_INET6)

#elif defined(OPENSSL_SYS_VXWORKS)
