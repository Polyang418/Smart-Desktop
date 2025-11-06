 * https://www.openssl.org/source/license.html


#undef BUFSIZE

int mac_main(int argc, char **argv)
    while ((o = opt_next()) != OPT_EOF) {
            break;
                goto opthelp;
                goto opthelp;
                goto err;
    if (out == NULL)
            BIO_printf(bio_err, "Read Error in '%s'\n", infile);
            BIO_printf(out, "\n");
