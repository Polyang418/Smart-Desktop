 *
 * cost of this is not having certain buffer overrun/underrun checks etc for
#include <string.h>
    ctx = async_get_ctx();

    pool = (async_pool *)CRYPTO_THREAD_get_local_ex(CRYPTO_THREAD_LOCAL_ASYNC_POOL_KEY,
        CRYPTO_THREAD_NO_CONTEXT);
                async_job_free(job);
            pool->curr_size++;

static void async_release_job(ASYNC_JOB *job)
void async_start_func(void)
        if (!async_fibre_swapcontext(&job->fibrectx,

                return ASYNC_PAUSE;
        /* Check for size > 0 to avoid malloc(0) */
            ERR_raise(ERR_LIB_ASYNC, ASYNC_R_FAILED_TO_SWAP_CONTEXT);
        }
    async_pool *pool;
        return 0;
        }
{

    async_ctx_free();

    async_ctx *ctx;
    return ctx->currjob;

        return;
        /*
}
