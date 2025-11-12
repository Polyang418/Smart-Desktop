/* socket-related functions used by s_client and s_server */
#include <errno.h>
 * With IPv6, it looks like Digital has mixed up the proper order of
 * that u_int isn't defined, but only if _POSIX_C_SOURCE is defined, which is
            family, type, protocol, &bindaddr);
         * asked for. */
        if (bi != NULL) {
        if (protocol == IPPROTO_SCTP) {

        break;
        if (bindaddr != NULL && !found) {
            BIO_printf(bio_err, "Connecting to %s\n", hostname);
    if (service != NULL)
    if ((info.addr = BIO_ADDR_new()) != NULL
                          strchr(hostname, ':') == NULL
 *
{
        sock_options |= BIO_SOCK_TFO;
            sock_options &= ~BIO_SOCK_V6_ONLY;
    if (asock == INVALID_SOCKET
        BIO_free(tmpbio);
    if (accept_sock != NULL)
                break;
             * TCP-RST. This seems to allow the peer to read the alert data.
             */
             */
                naccept--;
    } while (ret < 0);
