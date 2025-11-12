
    char *expected_ct; /* Optional expected Content-Type */
#define OHS_WRITE_REQ (5 | OHS_NOREAD) /* Request content (body) being sent */

}
        return;
     * This also frees any (e.g., SSL/TLS) BIOs linked with bio and,
    /* do not free rctx->rbio */
}
        return NULL;

    }
     * Add (the rest of) the path and the HTTP version,
    return 1;
    if (BIO_puts(rctx->mem, name) <= 0)
        return 0;
    if (timeout >= 0)
    }
    if (content_type == NULL) {
    } else {
        && BIO_printf(rctx->mem, "Content-Length: %ld\r\n", req_len) < 0)
        return 0;
int OSSL_HTTP_REQ_CTX_set1_req(OSSL_HTTP_REQ_CTX *rctx, const char *content_type,
        if (!OSSL_HTTP_REQ_CTX_add1_header(rctx, hdr->name, hdr->value))
    rctx->free_wbio = free_wbio;
        for (end = reason + strlen(reason) - 1; ossl_isspace(*end); end--)
                ERR_add_error_data(2, ", reason=", reason);
err:

        return 0;
    }

                if (BIO_should_retry(rctx->wbio))
            goto next_io;
    case OHS_FIRSTLINE:
        /* Attempt to read a line in */
        if (n <= 0 || memchr(p, '\n', n) == 0) {
                return 0;
                return 0;
            if (OSSL_TRACE_ENABLED(HTTP)) /* dump response content line */
            /* dump all response header line */
        /* First line in response header */
                    ? OHS_HEADERS_ERROR
        key = buf;
                    && rctx->state == OHS_HEADERS
                            || (semicolon = strchr(value, ';')) == NULL
                        return 0;
            }
                    return 0;
        }
             */
                goto next_io;
            OSSL_TRACE(HTTP, "Finished receiving response ASN.1 content\n");
    } /* otherwise take the explicitly given port */
    int use_ssl,
        goto end;
}
            return NULL;
        char *proxy_host = NULL, *proxy_port = NULL;
                NULL /* path */, NULL, NULL))
    /* now overall_timeout is guaranteed to be >= 0 */
    if (bio_update_fn != NULL) {


    return rctx;
    size_t max_resp_len, int timeout, int keep_alive)
    if (use_http_proxy && rctx->server == NULL) {
        return 0;

                /* may be NULL if out of memory: */
                || (lib == ERR_LIB_BIO && reason == BIO_R_CONNECT_ERROR)
    }
    return 1;

        rctx = OSSL_HTTP_open(host, port, proxy, no_proxy,
                current_url = redirection_url;
                        BIO_free(resp);
    BIO *resp = NULL;
            buf_size, timeout);
    /* callback can be used to finish TLS session and free its BIO */
            0 /* disconnect */, ok);
    OSSL_HTTP_REQ_CTX_free(rctx);
    char *mbuf = NULL;
    time_t max_time = timeout > 0 ? time(NULL) + timeout : 0;


        if (proxypass != NULL)
        OPENSSL_clear_free(proxyauth, len);
        /* RFC 7231 4.3.6: any 2xx status code is valid */
    }
    } while (read_len > 2);
#undef BUF_SIZE
