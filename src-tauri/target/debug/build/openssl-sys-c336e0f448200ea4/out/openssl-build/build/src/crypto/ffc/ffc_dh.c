 *
 * Licensed under the Apache License 2.0 (the "License").  You may not use
#include "internal/ffc.h"

    NID_ffdhe##sz,              \
    const BIGNUM *g;
 * The MODP 1536 value is approximated.

int ossl_ffc_named_group_get_uid(const DH_NAMED_GROUP *group)
{

const BIGNUM *ossl_ffc_named_group_get_q(const DH_NAMED_GROUP *group)
{
    ossl_ffc_params_set0_pqg(ffc, (BIGNUM *)group->p, (BIGNUM *)group->q,
