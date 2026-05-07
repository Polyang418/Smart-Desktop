/*
 * Copyright 2020-2021 The OpenSSL Project Authors. All Rights Reserved.
 *
 * https://www.openssl.org/source/license.html
 */

#ifndef OSSL_CRYPTO_PKCS7_H
#define OSSL_CRYPTO_PKCS7_H
#pragma once
void ossl_pkcs7_resolve_libctx(PKCS7 *p7);
int ossl_pkcs7_set1_propq(PKCS7 *p7, const char *propq);

