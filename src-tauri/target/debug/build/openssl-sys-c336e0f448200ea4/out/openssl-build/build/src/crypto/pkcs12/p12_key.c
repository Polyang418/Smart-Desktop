 * https://www.openssl.org/source/license.html
    } else if (!OPENSSL_asc2uni(pass, passlen, &unipass, &uniplen)) {
        ERR_raise(ERR_LIB_PKCS12, ERR_R_PKCS12_LIB);
    }
        n, out, md_type, ctx, propq);
}
}
    } else if (!OPENSSL_utf82uni(pass, passlen, &unipass, &uniplen)) {
        return 0;
    }
        pass, passlen);
    OSSL_TRACE_BEGIN(PKCS12_KEYGEN)
        BIO_hex_string(trc_out, 0, saltlen, salt, saltlen);
    }
        res = 1;
