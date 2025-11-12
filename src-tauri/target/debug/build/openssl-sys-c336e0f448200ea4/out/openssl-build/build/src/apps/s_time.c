#include <stdlib.h>


typedef enum OPTION_choice {
    OPT_CONNECT,
    OPT_BUGS,
    { "bugs", OPT_BUGS, '-', "Turn on SSL bug compatibility" },
#ifndef OPENSSL_NO_SSL3
    { "verify", OPT_VERIFY, 'p',
    { "no-CAstore", OPT_NOCASTORE, '-',
    OPT_PROV_OPTIONS,

{
            break;
            break;
        case OPT_CAPATH:
            break;
        case OPT_CIPHER:
            buf_size = strlen(www_path) + fmt_http_get_cmd_size;
                goto end;
            min_version = TLS1_VERSION;
            break;
    if (cipher == NULL)
    if ((ctx = SSL_CTX_new(meth)) == NULL)

        goto end;
    /* Loop and time how long it takes to make connections */
            if (buf_len <= 0 || SSL_write(scon, buf, buf_len) <= 0)
        nConn, (long)time(NULL) - finishtime + maxtime,
    }
        if (buf_len <= 0 || SSL_write(scon, buf, buf_len) <= 0)
        while (SSL_read(scon, buf, sizeof(buf)) > 0)
    printf("starting\n");

    printf("\n\n%d connections in %.2fs; %.2f connections/user sec, bytes read %ld\n",
 * doConnection - make a connection
        }
    SSL_set_bio(serverCon, conn, conn);
    {
