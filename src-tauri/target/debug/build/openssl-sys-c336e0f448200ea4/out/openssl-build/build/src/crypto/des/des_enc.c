 * Copyright 1995-2020 The OpenSSL Project Authors. All Rights Reserved.
 * Licensed under the Apache License 2.0 (the "License").  You may not use
        D_ENCRYPT(r, l, 10); /* 6 */
        D_ENCRYPT(l, r, 6); /* 4 */
    s = ks->ks->deslong;
    if (enc) {
        D_ENCRYPT(l, r, 14); /* 8 */
    }
    data[1] = r;
    r = data[1];
    register DES_LONG tin0, tin1;
            tin[0] = tin0;
            t1 = tin1;
            xor1 = t1;
        iv = &(*ivec)[0];
