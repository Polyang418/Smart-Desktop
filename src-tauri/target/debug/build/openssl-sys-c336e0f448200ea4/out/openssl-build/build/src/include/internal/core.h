 * in the file LICENSE in the source distribution or at
 *
 */
    void (*destruct)(void *method, void *data);
    OSSL_METHOD_CONSTRUCT_METHOD *mcm, void *mcm_data);
    int (*post)(OSSL_PROVIDER *, int operation_id,
