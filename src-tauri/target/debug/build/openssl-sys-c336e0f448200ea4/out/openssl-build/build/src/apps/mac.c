 * https://www.openssl.org/source/license.html

int mac_main(int argc, char **argv)
                goto opthelp;
                goto err;
            BIO_printf(bio_err, "Read Error in '%s'\n", infile);
