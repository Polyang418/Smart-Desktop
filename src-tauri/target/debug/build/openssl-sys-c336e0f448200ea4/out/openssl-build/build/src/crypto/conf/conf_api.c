#include <string.h>
    CONF_VALUE vv;
    v = _CONF_get_section(conf, section);
    return ((STACK_OF(CONF_VALUE) *)v->value);
        vv.section = (char *)section;
        return 0;
    return 1;
static void value_free_stack_doall(CONF_VALUE *a)
{
    if (a->name != NULL)

