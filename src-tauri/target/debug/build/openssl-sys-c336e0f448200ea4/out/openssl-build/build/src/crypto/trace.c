#include "internal/refcount.h"

    size_t num, size_t *written);
    default:
          TRACE_CATEGORY_(DECODER),
    case PREFIX:
    curr_channel = trace_channels[category].bio;

    }
    }
{
{
    return 0;
    case PREFIX:



        return set_trace_data(category, 0, NULL, &prefix, NULL,
    return 0;
            trace_attach_cb, trace_detach_cb);
        return category;
{
    suffix = trace_channels[category].suffix;
                (void)BIO_puts(channel, suffix);
            (void)BIO_ctrl(channel, OSSL_TRACE_CTRL_END,
                suffix == NULL ? 0 : (int)strlen(suffix), suffix);
        BIO_printf(out, "[len %zu limited to %d]: ",
