 */

typedef int(COEFF_FROM_NIBBLE_FUNC)(uint32_t nibble, uint32_t *out);
 * This is not constant time as it is used to generate the matrix A which is public.
{
 * See FIPS 204, Algorithm 15, CoeffFromHalfByte() where eta = 4
 * @param md A pre-fetched SHAKE128 object.
 * SHAKE256 is used to absorb the seed, and then samples are squeezed.
        }
 * See FIPS 204, Algorithm 32, ExpandA()
int ossl_ml_dsa_matrix_expand_A(EVP_MD_CTX *g_ctx, const EVP_MD *md,
    int ret = 0;
    uint8_t derived_seed[ML_DSA_PRIV_SEED_BYTES + 2];

    for (i = 0; i < l; i++) {

    int offset = 8;
        /* rejection sample in {0..end} to choose an index to place -1 or 1 into */
                offset = 0;
        out_c->coeff[end] = out_c->coeff[index];
    }
}
