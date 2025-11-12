 * Licensed under the Apache License 2.0 (the "License").  You may not use
 * this file except in compliance with the License.  You can obtain a copy
#if defined(__linux) || defined(__sun) || defined(__hpux)
 * Following definition aliases fopen to fopen64 on above mentioned
#include <stdio.h>
    file_read,
        if (errno == ENOENT
    }
        return 0;
            ret = (int)fread(out, 1, outl, (FILE *)b->ptr);
            ERR_raise(ERR_LIB_BIO, ERR_R_SYS_LIB);
        /* ret=fwrite(in,1,(int)inl,(FILE *)b->ptr); */
        break;
        b->shutdown = (int)num & BIO_CLOSE;
            UP_fsetmod(b->ptr, (char)((num & BIO_FP_TEXT) ? 't' : 'b'));
            if (num & BIO_FP_TEXT)
            /* Set correct text/binary mode */
#elif defined(OPENSSL_SYS_WIN32_CYGWIN)
    case BIO_C_SET_FILENAME:
        break;
            : fflush((FILE *)b->ptr);
            ret = 0;
    default:
{
}
    return -1;
static int file_puts(BIO *bp, const char *str)

