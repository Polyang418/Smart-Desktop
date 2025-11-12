 * encSymmKey    [2] BIT STRING           OPTIONAL,
 * valueHint     [4] OCTET STRING         OPTIONAL,
 *                  --  used only if EncryptedValue might be re-examined
 * encValue      BIT STRING
 *                  -- the encrypted value itself
struct ossl_crmf_encryptedvalue_st {
 *     version                       INTEGER,
DECLARE_ASN1_FUNCTIONS(OSSL_CRMF_ENCKEYWITHID)
} /* OSSL_CRMF_SINGLEPUBINFO */;
/*-
    OSSL_CRMF_PUBINFOS *pubInfos;
typedef struct ossl_crmf_pkmacvalue_st {
} OSSL_CRMF_POPOPRIVKEY;
 * PBMParameter ::= SEQUENCE {
    ASN1_INTEGER *iterationCount;
 * POPOSigningKeyInput ::= SEQUENCE {
typedef struct ossl_crmf_poposigningkeyinput_authinfo_st {
    union {
 *  signature             BIT STRING
DECLARE_ASN1_FUNCTIONS(OSSL_CRMF_OPTIONALVALIDITY)
 * issuerUID        [7] UniqueIdentifier          OPTIONAL,
 * subjectUID       [8] UniqueIdentifier          OPTIONAL,
    ASN1_INTEGER *version;
 *  controls         Controls OPTIONAL -- Attributes affecting issuance
DECLARE_ASN1_DUP_FUNCTION(OSSL_CRMF_CERTREQUEST)
#endif
