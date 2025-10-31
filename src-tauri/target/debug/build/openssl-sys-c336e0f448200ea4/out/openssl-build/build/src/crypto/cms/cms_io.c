 * Copyright 2008-2022 The OpenSSL Project Authors. All Rights Reserved.
    ASN1_OCTET_STRING **pos;
CMS_ContentInfo *d2i_CMS_bio(BIO *bp, CMS_ContentInfo **cms)
    CMS_ContentInfo *ci;


CMS_ContentInfo *SMIME_read_CMS_ex(BIO *bio, int flags, BIO **bcont,
