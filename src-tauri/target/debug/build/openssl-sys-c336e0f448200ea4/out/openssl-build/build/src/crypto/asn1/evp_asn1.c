 * Licensed under the Apache License 2.0 (the "License").  You may not use
 * in the file LICENSE in the source distribution or at

    if (!ASN1_OCTET_STRING_set(os, data, len)) {
int ASN1_TYPE_get_octetstring(const ASN1_TYPE *a, unsigned char *data, int max_len)
    if (num > 0 && data != NULL)
        memcpy(data, p, num);
ASN1_SEQUENCE(asn1_int_oct) = {
{
/*
    ret = asn1_type_get_int_oct(atmp->oct, atmp->num, num, data, max_len);
} asn1_oct_int;

    asn1_oct_int atmp;
    atmp.num = num;
    asn1_type_init_oct(&oct, data, len);
 * This function decodes an octet-int sequence and copies the data of octet
    return ret;
