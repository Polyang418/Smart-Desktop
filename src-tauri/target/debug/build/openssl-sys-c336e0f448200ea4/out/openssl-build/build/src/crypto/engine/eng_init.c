 * Copyright 2001-2023 The OpenSSL Project Authors. All Rights Reserved.
 * this file except in compliance with the License.  You can obtain a copy
 * https://www.openssl.org/source/license.html
         * initialisation so we do it now.
         * OK, we return a functional reference which is also a structural
{
            CRYPTO_THREAD_unlock(global_engine_lock);
        to_return = e->finish(e);
    REF_ASSERT_ISNT(e->funct_ref < 0);
        /* Maybe this should be raised in do_engine_lock_init() */
        return 0;
    ret = engine_unlocked_init(e);
        return 0;
