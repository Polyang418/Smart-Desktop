 * https://www.openssl.org/source/license.html
    PROV_AES_CTX *adat = (PROV_AES_CTX *)dat;

    PROV_AES_CTX *adat = (PROV_AES_CTX *)dat;
     * All Zvkned-based implementations use the same `encrypt-key` scheduling
            dat->stream.cbc = (cbc128_f) rv64i_zvkned_cbc_decrypt;
