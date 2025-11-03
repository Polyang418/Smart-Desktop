#

    return generate_stack_macros_int("OPENSSL_CSTRING", "const char", "char");

}
#define lh_${type}_doall(lh, dfn) OPENSSL_LH_doall(ossl_check_${type}_lh_type(lh), ossl_check_${type}_lh_doallfunc_type(dfn))
