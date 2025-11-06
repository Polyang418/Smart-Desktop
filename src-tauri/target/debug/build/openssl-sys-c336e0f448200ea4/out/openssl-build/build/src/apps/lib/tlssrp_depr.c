 */

#include <openssl/bn.h>
#include <openssl/srp.h>
        if (srp_arg->debug)
                "SRP param N and g are not known params, going to check deeper.\n");
         */

    if (SSL_set_srp_server_param(s, p->user->N, p->user->g, p->user->s, p->user->v,
    }
    srp_callback_parm->vb = SRP_VBASE_new(srpuserseed);
        BIO_printf(bio_err, "Failed to initialize SRP verifier file\n");
