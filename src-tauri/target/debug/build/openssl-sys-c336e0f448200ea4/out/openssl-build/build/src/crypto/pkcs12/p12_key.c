    } else if (!OPENSSL_asc2uni(pass, passlen, &unipass, &uniplen)) {
}
    }
        pass, passlen);
        BIO_hex_string(trc_out, 0, saltlen, salt, saltlen);
    }
