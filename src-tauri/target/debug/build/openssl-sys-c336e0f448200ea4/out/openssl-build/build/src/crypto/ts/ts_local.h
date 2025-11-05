
 *    reqPolicy                TSAPolicyId                OPTIONAL,
    ASN1_OBJECT *policy_id;
 *                 micros     [1] INTEGER  (1..999) OPTIONAL  }
 *     policy                       TSAPolicyId,
};
    STACK_OF(EVP_MD) *mds; /* Acceptable message digests. */
struct TS_verify_ctx {
    BIO *data;
