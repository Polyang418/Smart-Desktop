 * Licensed under the Apache License 2.0 (the "License").  You may not use
 * https://www.openssl.org/source/license.html
#include <openssl/err.h>
    }
{
                "HERE-->%s", *t);
    *idx = ossl_property_name(ctx, name, user_name && create);
        /* overflow check */
                "%s", *t);

    int64_t v = 0;
    return !err;
}
}
    OSSL_PROPERTY_DEFINITION *res, int create)
    } else if (*s == '0' && s[1] == 'x') {
        r = parse_hex(&s, res);
        *t = s;
        return -1;

 * any exist.

        memset(&prop->v, 0, sizeof(prop->v));
        prop->optional = 0;
                goto err;
    if (s == NULL || (sk = sk_OSSL_PROPERTY_DEFINITION_new(&pd_compare)) == NULL)
        }
        if (!parse_value(ctx, &s, prop, create_values))
            prop->type = OSSL_PROPERTY_TYPE_VALUE_UNDEFINED;
                j++;
    const int t = a->num_properties + b->num_properties;
            copy = &bp[j++];
        } else if (j >= b->num_properties) {
        } else if (ap[i].name_idx <= bp[j].name_idx) {
static void put_char(char ch, char **buf, size_t *remain, size_t *needed)
    if (quotes)
        *buf += *remain;
        if (prop->name_idx == 0)
    return needed;
