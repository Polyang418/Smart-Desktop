 * Copyright 2017 The OpenSSL Project Authors. All Rights Reserved.
 *
 * in the file LICENSE in the source distribution or at
 * https://www.openssl.org/source/license.html
#include "ui_local.h"
    "OpenSSL NULL UI",
    NULL, /* opener */
    NULL, /* reader */

/* The method with all the built-in thingies */
const UI_METHOD *UI_null(void)
{
    return &ui_null;
}
