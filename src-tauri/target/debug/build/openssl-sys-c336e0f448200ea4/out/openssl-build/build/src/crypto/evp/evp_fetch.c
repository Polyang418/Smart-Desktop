/*
#include "crypto/decoder.h"
    return methdata->tmp_store;
static void dealloc_tmp_evp_method_store(void *store)
 * We limit this composite number to 31 bits, thus leaving the top uint32_t
     * get_evp_method_from_store() is only called to try and get the method

{
        l = (q == NULL ? strlen(names) : (size_t)(q - names));
{
    /*
}
#endif /* FIPS_MODULE */
    }
     * If we have a name id, calculate a method id with evp_method_id().

             * there is a correct name_id and meth_id, since those have
                    "Algorithm %s cannot be found", name);
         * If we never were in the constructor, the algorithm to be fetched
    } else {
            name == NULL ? "<null>" : name, name_id,
}
    void *(*new_method)(int name_id,
 * the given provider.

            propstr = OPENSSL_malloc(strsz);
            return 0;
        ossl_property_free(pl);
    if (propq == NULL)
    return 1;
char *evp_get_global_properties_str(OSSL_LIB_CTX *libctx, int loadconfig)

        return OPENSSL_strdup("");
{
}

    dealloc_tmp_evp_method_store(methdata.tmp_store);
{
    if (prov == NULL)
