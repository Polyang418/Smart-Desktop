 * Licensed under the Apache License 2.0 (the "License").  You may not use

#if defined(_LIBC)

        status = sys$qiow(0, channel, IO$_SETMODE, &iosb, 0, 0, tty_new, 12,
