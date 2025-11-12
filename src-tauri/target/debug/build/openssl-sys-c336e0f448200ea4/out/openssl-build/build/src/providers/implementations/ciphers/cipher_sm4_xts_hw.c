#include "cipher_sm4_xts.h"
#define XTS_SET_KEY_FN(fn_set_enc_key, fn_set_dec_key,   \
    fn_stream, fn_stream_gb)                             \
        xctx->stream = fn_stream;                        \
{
}
