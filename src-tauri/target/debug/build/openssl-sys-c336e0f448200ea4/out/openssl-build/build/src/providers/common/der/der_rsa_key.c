
 *     { OID id-sha384     PARAMETERS NULL }|

 * sha256Identifier  AlgorithmIdentifier  ::=  { id-sha256, NULL }
 * NOTE: Some of the arrays aren't used other than inside sizeof(), which
 *    {OAEP-PSSDigestAlgorithms}
 */

        DER_OID_V_id_mgf1,                              \
        DER_AID_V_sha224Identifier
static const unsigned char der_aid_mgf1SHA256Identifier[] = {
static const unsigned char der_aid_mgf1SHA384Identifier[] = {

        DER_OID_SZ_id_mgf1 + DER_AID_SZ_sha512_256Identifier, \
        size_t maskgenalg_sz = 0;
    default_saltlen = ossl_rsa_pss_params_30_saltlen(NULL);
     *     { OID id-sha512-224 PARAMETERS NULL }|
     *     ...  -- Allows for future expansion --
        && (trailerfield == default_trailerfield
    int rsa_type,
            || ossl_rsa_pss_params_30_is_unrestricted(pss)
