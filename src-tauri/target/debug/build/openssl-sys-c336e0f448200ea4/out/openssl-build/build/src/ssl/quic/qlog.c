#include <stdbool.h>
#include "internal/json_enc.h"
        goto err;
    size_t i, l, strl;
}
 * =============
    bio = BIO_new_fp(f, BIO_CLOSE);
        BIO_free_all(bio);
        BIO_free_all(bio);
    bit_set(qlog->enabled, event_type, enabled);
                        ossl_json_key(&qlog->json, "process_id");
                    p = qlog->info.override_impl_name;
                } else {
        ossl_json_object_end(&qlog->json);

static void qlog_event_prologue(QLOG *qlog)

        OSSL_TIME delta = ossl_time_subtract(qlog->event_time,
 */
}


}
    lex->term_end = in;
}
        return 0;
    return lex_eot(lex) ? -1 : *lex->p;
}
static int lex_skip_char(struct lexer *lex)
    if (lex_eot(lex))
        return 0;

    const char **str, size_t *str_l)
    return 1;
static void filter_apply(size_t *enabled, int add,
    /*
static int validate_name(const char **p, size_t *l)
        lex_get_rest(&lex, &event, &event_l);
        if (!validate_name(&cat, &cat_l))
}
