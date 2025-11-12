/*

#include "internal/rcu.h"
#include <openssl/trace.h>
static STACK_OF(CONF_MODULE) *supported_modules = NULL; /* protected by lock */
static int module_init(CONF_MODULE *pmod, const char *name, const char *value,
static CONF_MODULE *module_load_dso(const CONF *cnf, const char *name,
    }
{
/* Main function: load modules from a CONF structure */
    if (appname)
            ERR_raise_data(ERR_LIB_CONF,
    return 1;
    ERR_set_mark();
    /* Need to load ENGINEs */
    DSO *dso = NULL;
    ifunc = (conf_init_func *)DSO_bind_func(dso, DSO_mod_init_name);

    if (p)

    }


    sk_CONF_MODULE_pop_free(to_delete, module_free);
{
}

{
        return OPENSSL_strdup(file);
     * to locate various directories, like the default cert area.  In that
 */
        p = strchr(lstart, sep);
