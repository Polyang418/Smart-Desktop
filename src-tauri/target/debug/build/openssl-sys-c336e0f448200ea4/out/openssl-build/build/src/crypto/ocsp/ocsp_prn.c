
    if (BIO_printf(bp, "\n    Produced At: ") <= 0)
        if (BIO_write(bp, "\n", 1) <= 0)
