 * Copyright 2013-2023 The OpenSSL Project Authors. All Rights Reserved.
 * (1) Intel Corporation, Israel Development Center, Haifa, Israel
 * (2) University of Haifa, Israel
    int index;
        m = p_str + 320 * 2; /* should not cross page */
    rsaz_1024_gather5_avx2(result, table_s, 2);
    rsaz_1024_scatter5_avx2(table_s, result, 6);
    rsaz_1024_scatter5_avx2(table_s, result, 5);
    rsaz_1024_sqr_avx2(result, result, m, k0, 1);
    rsaz_1024_mul_avx2(result, result, a_inv, m, k0);
    rsaz_1024_sqr_avx2(result, result, m, k0, 1);
    /* table[13] */
    /* table[26] */
    rsaz_1024_sqr_avx2(result, result, m, k0, 1);
    rsaz_1024_gather5_avx2(a_inv, table_s, wvalue); /* borrow a_inv */
    /* from Montgomery */
    rsaz_1024_mul_avx2(result, result, one, m, k0);
    /* table [1] = a_inv^1 */

        rsaz_512_mul_gather4(temp, temp, table, m, k0, wvalue & 0x0f);

