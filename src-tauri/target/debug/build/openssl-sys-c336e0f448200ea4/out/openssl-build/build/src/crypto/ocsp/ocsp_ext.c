int OCSP_REQUEST_get_ext_by_OBJ(OCSP_REQUEST *x, const ASN1_OBJECT *obj,
{
}
{
}
        idx);
{
    int *idx)

{
    if (val)
     * Since we are only interested in the presence or absence of
     * ASN1_OCTET_STRING structure for the value which would be
    /* Check both absent */
        goto err;
            goto err;
            goto err;
    if ((sk = sk_ASN1_OBJECT_new_null()) == NULL)
/*  ArchiveCutoff ::= GeneralizedTime */
 * per ACCESS_DESCRIPTION parameter are oids, of which there are currently
    ASN1_IA5STRING_free(ia5);
