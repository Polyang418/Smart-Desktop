    OCSP_CERTID **ret);
        goto end;
    if (chain != NULL)

        ERR_raise(ERR_LIB_OCSP, OCSP_R_SIGNER_CERTIFICATE_NOT_FOUND);
        ret = -1;
        if ((flags & OCSP_NOCHAIN) == 0) {
        /*
         * against the OCSP issuer criteria.
        if (X509_check_trust(x, NID_OCSP_sign, 0) != X509_TRUST_TRUSTED) {
        }
    X509 *signer;
    *psigner = NULL;

    /* Easy if lookup by name */
    STACK_OF(OCSP_SINGLERESP) *sresp = bs->tbsResponseData.responses;

    return ocsp_match_issuerid(signer, caid, sresp);
    OCSP_CERTID *tmpid, *cid;
            if (OBJ_cmp(tmpid->hashAlgorithm.algorithm,
            /* Else mismatch */
    /* All IDs match: only need to check one ID */
        (void)ERR_set_mark();
        }
        }
{
        return 1;
    const X509_NAME *nm;
    if (!gen || gen->type != GEN_DIRNAME) {
    const X509_NAME *nm, STACK_OF(X509) *certs,
            *psigner = signer;
    return 0;
