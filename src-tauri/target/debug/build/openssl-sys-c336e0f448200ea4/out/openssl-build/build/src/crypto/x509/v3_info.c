        ntmp = OPENSSL_malloc(nlen);
        vtmp->name = ntmp;
        sk_CONF_VALUE_pop_free(tret, X509V3_conf_free);
        }
            goto err;
