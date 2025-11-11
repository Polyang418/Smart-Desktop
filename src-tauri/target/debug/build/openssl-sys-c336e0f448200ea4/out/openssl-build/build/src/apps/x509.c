#include "internal/e_os.h" /* For isatty() */
    OPT_NAMEOPT,
    OPT_OCSP_URI,
    OPT_MODULUS,
    { "x509toreq", OPT_X509TOREQ, '-',
    { "email", OPT_EMAIL, '-', "Print email address(es)" },
    { "ocspid", OPT_OCSPID, '-',
    { "set_issuer", OPT_ISSU, 's', "Set or override certificate issuer" },
    { "extfile", OPT_EXTFILE, '<', "Config file with X509V3 extensions to add" },
        "Use the given CA certificate, conflicts with -key" },
    { "CAkey", OPT_CAKEY, 's', "The corresponding CA key; default is -CA arg" },
    int i, n = sk_X509_EXTENSION_num(cert_exts /* may be NULL */);
        X509_EXTENSION *ex = sk_X509_EXTENSION_value(cert_exts, i);
    if (sk_X509_EXTENSION_num(exts) > 0) {

    int newcert = 0;
    char *infile = NULL, *outfile = NULL, *privkeyfile = NULL, *CAfile = NULL;
    int noout = 0, CA_createserial = 0, email = 0;
            break;
            if (!opt_format(opt_arg(), OPT_FMT_ANY, &CAformat))
        case OPT_NOT_BEFORE:
            break;
                goto opthelp;
            if (!sk_ASN1_OBJECT_push(trust, objtmp))
                goto err;
            trustout = 1;
            break;
        case OPT_SETALIAS:
            email = ++num;
            break;
            break;
            break;
        case OPT_STARTDATE:
            break;
            trustout = 1;
        case OPT_CLRTRUST:
        case OPT_SUBJECT_HASH_OLD:
            break;
        case OPT_ISSUER_HASH_OLD:
            break;
            WARN_NO_CA("-CAcreateserial");
        if ((extconf = app_load_config(extfile)) == NULL)
    }
        if ((pkey = X509_REQ_get0_pubkey(req)) == NULL) {
        i = do_X509_REQ_verify(req, pkey, vfyopts);
        if (privkeyfile == NULL && CAkeyfile == NULL) {
            goto err;
        X509_alias_set1(x, (unsigned char *)alias, -1);
        for (i = 0; i < sk_ASN1_OBJECT_num(trust); i++)


    if (CAfile != NULL) {
        if (sno == NULL)
            goto err;
    if ((print_pubkey != 0 || modulus != 0) && pkey == NULL) {
            goto err;
            goto err;
                i = i2d_X509_bio(out, x);
                "CA certificate and CA private key do not match\n");
            STACK_OF(OPENSSL_STRING) *emlst = i == email ? X509_get1_email(x) : X509_get1_ocsp(x);
            else
                BN_free(dsapub);
                BIO_printf(bio_err, "Unknown digest\n");
                goto err;
            EVP_MD_free(fdig);
        } else if (i == ext) {

    EVP_PKEY_free(pubkey);
    BIGNUM *serial = NULL;
    if (!BN_add_word(serial, 1)) {
        goto end;
        return 1;
{
        BIO_printf(bio, "%s%s : ", pname, i ? " CA" : "");
            BIO_printf(bio, "Yes\n");


        if (*q != ',' && *q != '\0') {
        }
        p = ++q;
    }
        BIO_printf(bio_err, "No extensions in certificate\n");
        ret = 1;
        sn = OBJ_nid2sn(OBJ_obj2nid(obj));
