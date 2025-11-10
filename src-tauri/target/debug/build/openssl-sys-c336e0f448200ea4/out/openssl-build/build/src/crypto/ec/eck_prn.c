#include "internal/deprecated.h"
    BIO *b;
    int ret;

        ERR_raise(ERR_LIB_EC, ERR_R_BIO_LIB);
        return 0;
        int tmp_nid = EC_GROUP_get_field_type(x);
            is_char_two = 1;
        order = EC_GROUP_get0_order(x);
            reason = ERR_R_EC_LIB;
        if (BIO_printf(bp, "Field Type: %s\n", OBJ_nid2sn(tmp_nid))
            int basis_type = EC_GROUP_get_basis_type(x);
            form_str = gen_uncompressed;
    OPENSSL_clear_free(gen_buf, gen_buf_len);
            return 0;
    } else {
        return 0;
    if (BIO_write(fp, "\n", 1) <= 0)
