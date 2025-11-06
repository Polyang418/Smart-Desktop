 */
#define IS_LITTLE_ENDIAN (ossl_is_little_endian)
#error "B_ENDIAN defined on a little endian machine"
#define IS_BIG_ENDIAN (ossl_is_endian.little == 0)
