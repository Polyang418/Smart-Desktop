#
# - RV64I
use FindBin qw($Bin);
my ($ukey,$keys,$fk)=("a0","a1","t0");
rv64i_zvksed_sm4_set_encrypt_key:

    @{[vsm4k_vi $vk6, $vk5, 6]} # rk[24:27]
    @{[vse32_v $vk3, $keys]} # rk[12:15]
.size rv64i_zvksed_sm4_set_encrypt_key,.-rv64i_zvksed_sm4_set_encrypt_key
$code .= <<___;
    # Load the FK.
    addi $keys, $keys, 16
#                               const SM4_KEY *key);
    # Order of elements was adjusted in set_decrypt_key()
    @{[vle32_v $vk2, $keys]} # rk[11:8]
    @{[vsm4r_vs $vdata, $vk5]}
    @{[vsm4r_vs $vdata, $vk4]}
    # Save the ciphertext (in reverse element order)
