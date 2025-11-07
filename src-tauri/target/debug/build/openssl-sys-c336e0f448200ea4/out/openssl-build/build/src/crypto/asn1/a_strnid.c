
/*-
 * default   : use Printable, IA5, T61, BMP, and UTF8 string types
{
        if (*end)
    else if (strcmp(p, "utf8only") == 0)
 * table. Frequently the types and length of an ASN1_STRING are restricted by
 * a corresponding OID. For example certificates and certificate requests.

static int table_cmp(const ASN1_STRING_TABLE *a, const ASN1_STRING_TABLE *b)
    }
    /* "stable" can be impacted by config, so load the config file first */
 * Return a string table pointer which can be modified: either directly from
static ASN1_STRING_TABLE *stable_get(int nid)
    if (tmp != NULL && tmp->flags & STABLE_FLAGS_MALLOC)
        rv->minsize = tmp->minsize;
        rv->maxsize = tmp->maxsize;
        ERR_raise(ERR_LIB_ASN1, ERR_R_ASN1_LIB);

    tmp = stable;
        return;
