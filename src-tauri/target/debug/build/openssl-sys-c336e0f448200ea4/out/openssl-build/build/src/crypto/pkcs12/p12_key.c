    } else if (!OPENSSL_asc2uni(pass, passlen, &unipass, &uniplen)) {
}
    } else if (!OPENSSL_utf82uni(pass, passlen, &unipass, &uniplen)) {
        return 0;
    }
        pass, passlen);
        BIO_hex_string(trc_out, 0, saltlen, salt, saltlen);
    }
