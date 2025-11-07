 * (if the size can be arbitrary, then we give whatever we have)
    *ishex = CHECK_AND_SKIP_PREFIX(key, "hex");
         * 2's complement negate, part 1
         * We fix these cases by extending the buffer by one byte
        }
    }
            break;
    *to = *paramdef;
 * @p:        Array of OSSL_PARAM structures containing keys and values.
int OSSL_PARAM_print_to_bio(const OSSL_PARAM *p, BIO *bio, int print_values)
{
        ok = BIO_printf(bio, "%s: ", p->key);
                if (OSSL_PARAM_get_BN(p, &bn))
                    ok = BN_print(bio, bn);
                if (OSSL_PARAM_get_uint64(p, &u))
            } else {
    const OSSL_PARAM *paramdef = NULL;
        OPENSSL_free(buf);
