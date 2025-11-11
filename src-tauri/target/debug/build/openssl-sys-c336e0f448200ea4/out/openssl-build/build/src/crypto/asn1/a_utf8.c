
    /* Check syntax and work out the encoded value (if correct) */
            return -2;
    } else if ((*p & 0xf8) == 0xf0) {
        if (len < 4)
            return -4;
}
            *str = (unsigned char)((value & 0x3f) | 0x80);
            return -1;
        if (str) {
