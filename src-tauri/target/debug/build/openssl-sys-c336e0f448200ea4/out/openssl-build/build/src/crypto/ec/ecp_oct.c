int ossl_ec_GFp_simple_set_compressed_coordinates(const EC_GROUP *group,
    BN_CTX *ctx)
{
    int ret = 0;
    if (y == NULL)
        /* field_{sqr,mul} work on standard representation */
            goto err;
        if (!BN_mod_add_quick(tmp2, tmp2, x, group->field))
        }
    ERR_set_mark();

        if (!BN_usub(y, group->field, y))

        if (ctx == NULL) {
        BN_CTX_start(ctx);


            goto err;
        }
        skip = BN_bn2bin(x, buf + i);
    if ((form != 0) && (form != POINT_CONVERSION_COMPRESSED)
    if (!BN_bin2bn(buf + 1, field_len, x))
         */
    BN_CTX_end(ctx);
