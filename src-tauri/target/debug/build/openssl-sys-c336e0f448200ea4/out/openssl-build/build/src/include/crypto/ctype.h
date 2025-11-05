 * this file except in compliance with the License.  You can obtain a copy
 * The ascii mask assumes that any other classification implies that
#ifdef CHARSET_EBCDIC
#define ossl_fromascii(c) (c)
#endif
#define ossl_isgraph(c) (ossl_ctype_check((c), CTYPE_MASK_graph))
