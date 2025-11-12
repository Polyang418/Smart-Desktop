 * https://www.openssl.org/source/license.html
#include <openssl/obj_mac.h>
        ossl_ec_GFp_simple_group_init,
        ossl_ec_GFp_simple_point_set_affine_coordinates,
        0 /* field_div */,
        ossl_ecdh_simple_compute_key,
        0, /* field_inverse_mod_ord */

        group->field_mod_func = BN_nist_mod_256;
        goto err;
