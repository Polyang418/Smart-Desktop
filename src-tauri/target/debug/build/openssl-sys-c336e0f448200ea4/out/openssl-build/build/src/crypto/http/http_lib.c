#ifndef NI_MAXHOST
#define NI_MAXHOST 255
#endif
#include "crypto/ctype.h" /* for ossl_isspace() */
{
{
        OPENSSL_free(*pstr);
    const char *host, *host_end;
    p = strstr(url, "://");
    if (p == NULL) {
        scheme_end = p;
    else
        host_end = strpbrk(host, ":/?#");
    if (sscanf(port, "%u", &portnum) <= 0 || portnum > 65535) {
    tmp = strchr(p, '?');
            goto err;

    if (pssl != NULL)
    free_pstring(puser);
        /* strip leading '[' and trailing ']' from escaped IPv6 address */
    }
        no_proxy = ossl_safe_getenv(OPENSSL_NO_PROXY);
    /*
     * compatible with other HTTP client implementations like wget, curl and git
        proxy = ossl_safe_getenv(use_ssl ? "https_proxy" : "http_proxy");
