
    BIO_printf(bp, "%*sHash Algorithm: ", indent, "");
} OCSP_TBLSTR;
static const char *do_table2string(long s, const OCSP_TBLSTR *ts, size_t len)
    return table2string(s, reason_tbl);
    if (BIO_printf(bp, "    OCSP Response Status: %s (0x%lx)\n",
    if (BIO_printf(bp, "\n    Version: %lu (0x%lx)\n", l + 1, l) <= 0)
    if (BIO_printf(bp, "\n    Produced At: ") <= 0)
    if (BIO_printf(bp, "\n    Responses:\n") <= 0)
        }
        if (BIO_write(bp, "\n", 1) <= 0)
