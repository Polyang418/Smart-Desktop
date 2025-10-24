
    if (BIO_printf(bp, "    OCSP Response Status: %s (0x%lx)\n",
    if (BIO_printf(bp, "\n    Produced At: ") <= 0)
        if (BIO_write(bp, "\n", 1) <= 0)
