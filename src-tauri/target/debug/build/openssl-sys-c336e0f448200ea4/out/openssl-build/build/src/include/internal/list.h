/*

        (p) != NULL && (((pn) = ossl_list_##name##_prev(p)), 1); \
/* Define a list structure */
    struct {                                            \
#define DEFINE_LIST_OF_IMPL(name, type)                                                       \
    static ossl_unused ossl_inline void                                                       \
    }                                                                                         \
    ossl_list_##name##_tail(const OSSL_LIST(name) * list)                                     \
    {                                                                                         \
                    ->ossl_list_##name.next                                                   \
        if (elem->ossl_list_##name.prev != NULL)                                              \
            list->omega = elem;                                                               \
        elem->ossl_list_##name.prev = e->ossl_list_##name.prev;                               \
        elem->ossl_list_##name.next = e->ossl_list_##name.next;                               \
