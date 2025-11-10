    int accept_family;
    BIO_free(a->bio_chain);
                    "hostname=%s, service=%s",
            OPENSSL_free(c->cache_accepting_name);
                          * at least the "else" part will always be
                     */
                    c->param_addr, c->param_serv);
            s = -1;
                        &info)) {
                    b->num = (int)INVALID_SOCKET;
            OPENSSL_free(c->cache_peer_serv);
            }
            }
                bio = dbio;
            }
            if (b->next_bio == NULL) {
            ret = 0;

    data = (BIO_ACCEPT *)b->ptr;
{
    data = (BIO_ACCEPT *)b->ptr;
        } else {
        }
            data->accepted_mode |= BIO_SOCK_NONBLOCK;
        else
        break;
    case BIO_C_GET_ACCEPT:
#if OPENSSL_USE_IPV6
    case BIO_CTRL_GET_CLOSE:
        break;
            ret = 0;
        break;
static int acpt_puts(BIO *bp, const char *str)
    int ret;
    if (BIO_set_accept_name(ret, str) > 0)
