{
         * Ask for persistent connection only if may need more round trips.
         * Do so even with disableConfirm because polling might be needed.
 */
        content_type_pkix, req_mem,
    res = (OSSL_CMP_MSG *)ASN1_item_d2i_bio(it, rsp, NULL);
err:
