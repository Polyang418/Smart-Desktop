 * https://www.openssl.org/source/license.html
#ifndef OSSL_INTERNAL_PASSPHRASE_H
#define OSSL_INTERNAL_PASSPHRASE_H
 * On one hand, an API may wish to offer all sorts of passphrase callback
 * passphrase callback form to another.
 * In addition, extra features are included (this may be a growing list):
        struct {
    /*-
    size_t passphrase_len);

 * All of these callback expect that the callback argument is a

OSSL_PASSPHRASE_CALLBACK ossl_pw_passphrase_callback_enc;
