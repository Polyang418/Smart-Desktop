    OSSL_TIME (*now_cb)(void *arg);

void ossl_qlog_group_begin(QLOG *qlog, const char *name);
void ossl_qlog_group_end(QLOG *qlog);
    }
    {                          \
    ossl_qlog_str_len(qlog_instance, (name), (value), (value_len))
#define QLOG_BIN(name, value, value_len) \
    ossl_qlog_bin(qlog_instance, (name), (value), (value_len))
