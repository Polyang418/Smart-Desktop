    { ERR_PACK(ERR_LIB_CONF, 0, CONF_R_LIST_CANNOT_BE_NULL),
    { ERR_PACK(ERR_LIB_CONF, 0, CONF_R_RELATIVE_PATH), "relative path" },
        "unknown module name" },
int ossl_err_load_CONF_strings(void)
    if (ERR_reason_error_string(CONF_str_reasons[0].error) == NULL)
