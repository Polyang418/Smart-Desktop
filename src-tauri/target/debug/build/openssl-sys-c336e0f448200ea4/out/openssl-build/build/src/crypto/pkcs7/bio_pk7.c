 * Copyright 2006-2016 The OpenSSL Project Authors. All Rights Reserved.
 * Licensed under the Apache License 2.0 (the "License").  You may not use
 * https://www.openssl.org/source/license.html
#include <openssl/pkcs7.h>
#include <openssl/bio.h>
    return BIO_new_NDEF(out, (ASN1_VALUE *)p7, ASN1_ITEM_rptr(PKCS7));
