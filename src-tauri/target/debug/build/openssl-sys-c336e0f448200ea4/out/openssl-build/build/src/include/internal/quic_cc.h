typedef struct ossl_cc_ack_info_st {

#define OSSL_CC_OPTION_CUR_BYTES_IN_FLIGHT "bytes_in_flight"
 * the demarcation involve the congestion controller accessing internal state of
     * Returns 1 on success and 0 on failure.
    int (*bind_diagnostics)(OSSL_CC_DATA *ccdata,
     * parameter but other parameters are still unbound.
     */
     * The On Data Lost event. See OSSL_CC_LOSS_INFO structure for details
     */
     * Flags may be 0 or OSSL_CC_LOST_FLAG_PERSISTENT_CONGESTION.
