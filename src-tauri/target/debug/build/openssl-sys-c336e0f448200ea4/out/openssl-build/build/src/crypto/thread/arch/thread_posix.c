 * Copyright 2019-2023 The OpenSSL Project Authors. All Rights Reserved.
 * Licensed under the Apache License 2.0 (the "License").  You may not use
    pthread_attr_destroy(&attr);
}
CRYPTO_MUTEX *ossl_crypto_mutex_new(void)

        pthread_mutex_destroy(*mutex_p);
        return NULL;
    pthread_cond_t *cv_p;
    cv_p = (pthread_cond_t *)cv;
         * abstime is NULL, but it is unclear whether this is POSIXly correct.
        pthread_cond_timedwait(cv_p, mutex_p, &deadline_ts);
