    /* How many bytes available */
    /* rw */
    /* only used with decompression - malloc()ed */
        int clearold, size_t *readbytes);

     * initialise 1 more WPACKET than there are templates. |*wpinited|
     * initialised. This must be 0 on entry and will be filled in even on error.
     * TLS_RL_RECORD ready for that encryption.
        TLS_RL_RECORD *thiswr);
        size_t mac_size,
        OSSL_RECORD_TEMPLATE *thistempl,
    TLS_BUFFER rbuf;
    /* How many records have we got available in the rrec buffer */

    unsigned char sequence[SEQ_NUM_SIZE];
    /* The number of consecutive empty records we have received */



    /* TLS "any" fields */
    const struct record_functions_st *funcs;
extern const struct record_functions_st dtls_1_funcs;

    int clearold, size_t *readbytes);
int dtls_get_more_records(OSSL_RECORD_LAYER *rl);
    uint8_t rectype,
size_t tls_app_data_pending(OSSL_RECORD_LAYER *rl);
int tls_set_protocol_version(OSSL_RECORD_LAYER *rl, int version);
void tls_set_plain_alerts(OSSL_RECORD_LAYER *rl, int allow);
size_t tls_get_max_records_multiblock(OSSL_RECORD_LAYER *rl, uint8_t type,
    size_t len, size_t maxfrag,
    size_t *preffrag);
    WPACKET *thispkt,
/* Macros/functions provided by the TLS_BUFFER component */
