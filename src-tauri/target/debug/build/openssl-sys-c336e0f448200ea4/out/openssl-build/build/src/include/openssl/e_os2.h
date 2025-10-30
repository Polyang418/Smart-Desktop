#else
#endif
#endif
/* ------------------------------- OpenVMS -------------------------------- */
#if defined(__VMS) || defined(VMS)
 * variables, the following code must be present in the header file that
#endif
#define ossl_ssize_t ssize_t
#define __owur
 * http://msdn.microsoft.com/en-us/library/z8y1yy88.aspx
