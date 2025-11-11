 * Licensed under the Apache License 2.0 (the "License").  You may not use
 * this file except in compliance with the License.  You can obtain a copy
#define BASE_SECTION "srp"
static int get_index(CA_DB *db, char *id, char type)
        return -1;
    }

}

    char *srp_usersalt, const char *g, const char *N,
    char password[1025];
    char *verifier = NULL;
    int len;
        if (verbose > 1)
    if (len > 0) {
            == NULL) {
    OPT_R_ENUM,
    { OPT_HELP_STR, 1, '-', "Usage: %s [options] [user...]\n" },
    { "user", 0, 0, "Username(s) to process (optional)" },
            BIO_printf(bio_err, "%s: Use -help for summary.\n", prog);
        case OPT_SRPVFILE:
        case OPT_R_CASES:
            if (!opt_provider(o))
    argc = opt_num_rest();
        goto opthelp;
    }
        BIO_printf(bio_err, "Error getting passwords\n");
                    "trying to read " ENV_DEFAULT_SRP
            BIO_printf(bio_err,


                    goto end;
            if (userindex < 0) {
                    "user \"%s\" does not exist, operation ignored.\n",
                        if (verbose)
                                irow ? irow[DB_srpverifier] : NULL, passin,
                    if (!(gNid = srp_create_user(user, &(row[DB_srpverifier]),
                    row[DB_srpgN] = OPENSSL_strdup(gNid);
                    if (row[DB_srpid] == NULL
        }
        if (verbose)
    if (errors != 0)

    if (verbose)
