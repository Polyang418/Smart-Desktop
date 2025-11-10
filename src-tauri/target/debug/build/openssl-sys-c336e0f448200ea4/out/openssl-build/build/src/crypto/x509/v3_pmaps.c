 * Copyright 2003-2021 The OpenSSL Project Authors. All Rights Reserved.
 * Licensed under the Apache License 2.0 (the "License").  You may not use
 * in the file LICENSE in the source distribution or at
 */
    NID_policy_mappings, 0,
    X509V3_CTX *ctx, STACK_OF(CONF_VALUE) *nval)
    POLICY_MAPPING *pmap = NULL;
        if (!obj1 || !obj2) {
