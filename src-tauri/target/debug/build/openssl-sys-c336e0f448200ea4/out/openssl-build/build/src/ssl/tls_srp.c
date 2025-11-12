
    return 1;
    BN_free(s->srp_ctx.b);
int SSL_SRP_CTX_free(SSL *s)
    /* the call works with NULL sc */

int SSL_SRP_CTX_init(SSL *s)

 */
 * The public API SSL_srp_server_param_with_username() is deprecated so we use

    s->srp_ctx.b = BN_bin2bn(b, sizeof(b), NULL);

        return SSL3_AL_FATAL;


            s->ctx->propq))

int SSL_set_srp_server_param(SSL *s, const BIGNUM *N, const BIGNUM *g,
        } else
}
             s->srp_ctx.N))
int srp_generate_client_master_secret(SSL_CONNECTION *s)
     * != 0 since B < N
    } else if (!SRP_check_known_gN_param(srp->g, srp->N)) {

BIGNUM *SSL_get_srp_N(SSL *s)

    if (sc == NULL)
}
{



