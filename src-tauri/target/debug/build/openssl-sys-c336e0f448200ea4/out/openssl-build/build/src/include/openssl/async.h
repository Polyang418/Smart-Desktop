#include <openssl/asyncerr.h>
typedef struct async_job_st ASYNC_JOB;
typedef int (*ASYNC_callback_fn)(void *arg);
#define ASYNC_PAUSE 2
#define ASYNC_STATUS_OK 2

    ASYNC_callback_fn callback,
    size_t *numaddfds, OSSL_ASYNC_FD *delfd,
    int (*func)(void *), void *args, size_t size);
