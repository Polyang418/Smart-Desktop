extern "C" {
 * created for this category. This channel consists essentially of an internal
 * removed.
typedef size_t (*OSSL_trace_cb)(const char *buffer, size_t count,
int OSSL_trace_set_callback(int category, OSSL_trace_cb callback, void *data);
 * produce dead code, which a good compiler should eliminate.
/*
#define OSSL_TRACE_BEGIN(category)                                       \
    ((void)0)
 *     }
 *    OSSL_TRACE2(TLS, "The ultimate question to answer %d is '%s'\n",
#if !defined OPENSSL_NO_TRACE && !defined FIPS_MODULE
#define OSSL_TRACEV(category, args) ((void)0)
    OSSL_TRACEV(category, (trc_out, format, arg1))
#define OSSL_TRACE5(category, format, arg1, arg2, arg3, arg4, arg5) \


#ifdef __cplusplus
