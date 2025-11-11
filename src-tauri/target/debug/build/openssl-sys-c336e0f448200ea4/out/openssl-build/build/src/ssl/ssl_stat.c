 * Copyright 1995-2025 The OpenSSL Project Authors. All Rights Reserved.
#include "ssl_local.h"
{
    const SSL_CONNECTION *sc = SSL_CONNECTION_FROM_CONST_SSL(s);
        return "SSLv3/TLS write next proto";
    case TLS_ST_SR_NEXT_PROTO:
        return "SSLv3/TLS write client hello";
        return "SSLv3/TLS read server done";
    case TLS_ST_CW_CHANGE:
        return "SSLv3/TLS write server hello";
    case TLS_ST_SW_COMP_CERT:
    case TLS_ST_SW_SRVR_DONE:
    case TLS_ST_CR_ENCRYPTED_EXTENSIONS:
        return "TLSv1.3 early data";
        return "TLSv1.3 pending early data end";
        return "unknown state";
{
        return "TRSH";
    case TLS_ST_CW_CERT:
        return "TWCKE";
    case TLS_ST_CW_CHANGE:
        return "TWSKE";
    case TLS_ST_CW_END_OF_EARLY_DATA:
    default:
        return "W";
{
        return "CR";
    case TLS1_AD_DECODE_ERROR:
        return "US";
    case SSL3_AD_BAD_CERTIFICATE:
        return "unsupported certificate";
        return "decryption failed";
    case TLS1_AD_UNKNOWN_CA:
    case TLS1_AD_ACCESS_DENIED:
