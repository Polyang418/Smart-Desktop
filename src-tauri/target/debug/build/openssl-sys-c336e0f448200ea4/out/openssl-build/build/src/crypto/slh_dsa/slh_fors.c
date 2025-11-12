 * in the file LICENSE in the source distribution or at

 * @param adrs An ADRS object containing the layer address of zero, with the
 *             key within the XMSS tree that signs the FORS key.
 * @param adrs The ADRS object must have a layer address of zero, and the
            return 0;
{
    uint32_t tree_id, layer, s, tree_offset;
                node_id + tree_id_times_two_power_a, out, sizeof(out))
    SLH_HASH_FN_DECLARE(hashf, H);
    /* Compute the roots of k Merkle trees */

            || !WPACKET_allocate_bytes(wroot_pkt, n, &node0)
                goto err;
                set_tree_index(adrs, node_id);
        ret = 0;
    size_t consumed = 0;
    uint32_t bits = 0;
