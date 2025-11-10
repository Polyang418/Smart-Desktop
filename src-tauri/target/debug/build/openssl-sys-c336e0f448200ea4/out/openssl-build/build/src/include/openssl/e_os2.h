#endif
#else
#undef OPENSSL_SYS_UNIX
#endif
#endif
/* ------------------------------- OpenVMS -------------------------------- */
#if defined(__VMS) || defined(VMS)
#define OPENSSL_SYS_VMS_NODECC
 * variables, the following code must be present in the header file that
 * # undef OPENSSL_EXTERN
#endif
#else
#define ossl_ssize_t ssize_t
#define __owur

#define ossl_inline inline
 * http://msdn.microsoft.com/en-us/library/z8y1yy88.aspx
