    struct {                                            \
    static ossl_unused ossl_inline void                                                       \
    ossl_list_##name##_tail(const OSSL_LIST(name) * list)                                     \
    {                                                                                         \
            list->omega = elem;                                                               \
