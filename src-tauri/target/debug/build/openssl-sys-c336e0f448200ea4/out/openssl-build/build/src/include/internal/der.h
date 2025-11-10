#define OSSL_INTERNAL_DER_H
 * We use the same numbering in comments here.
#define DER_P_OCTET_STRING 4
#define DER_P_OBJECT_DESCRIPTOR 7
#define DER_P_UTCTIME 23
#define DER_P_GENERALIZEDTIME 24
 * They all construct DER backwards, so care should be taken to use them
/* This can be used for all items that don't have a context */
