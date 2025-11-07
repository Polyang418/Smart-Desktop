 * https://www.openssl.org/source/license.html
    OPT_SECTION("General"),
    { "enginesdir", OPT_ENGINESDIR, '-', "Default engine module directory" },
    { "dirnamesep", OPT_DIRNAMESEP, '-', "Directory-filename separator" },
    { "listsep", OPT_LISTSEP, '-', "List separator character" },
    { "seeds", OPT_SEEDS, '-', "Seed sources" },
    { NULL }
{
            opt_help(info_options);
        case OPT_MODULESDIR:
            type = OPENSSL_INFO_DSO_EXTENSION;
