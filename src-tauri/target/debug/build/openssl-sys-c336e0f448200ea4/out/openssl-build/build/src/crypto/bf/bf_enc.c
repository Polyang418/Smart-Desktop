 * this file except in compliance with the License.  You can obtain a copy
 */
 */

    BF_ENC(r, l, s, p[7]);
#endif

    data[0] = r & 0xffffffffU;
    BF_ENC(l, r, s, p[7]);
    data[0] = r & 0xffffffffU;
    const BF_KEY *schedule, unsigned char *ivec, int encrypt)
            BF_encrypt(tin, schedule);
            tin0 ^= tout0;
            BF_encrypt(tin, schedule);
        ivec -= 8;
            l2n(tout1, out);
            n2l(in, tin1);
            tin[1] = tin1;
