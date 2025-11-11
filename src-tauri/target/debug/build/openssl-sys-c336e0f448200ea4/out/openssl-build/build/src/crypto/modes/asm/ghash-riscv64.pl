#
my $code=<<___;
################################################################################
{
.globl gcm_init_rv64i_zbc
.p2align 3
$code .= <<___;
# void gcm_gmult_rv64i_zbc(u64 Xi[2], const u128 Htable[16]);
#
{

    ld        $y1, 8($Htable)

gcm_gmult_rv64i_zbc__zbkb:
    lbu       $polymod, 0($polymod)
    @{[clmul  $z1, $x0, $y1]}

.globl gcm_ghash_rv64i_zbc
    ld        $t1, 8($inp)
    xor       $z2, $z2, $t1
    bnez      $len, Lstep
    @{[clmulh $t1, $z2, $polymod]}
    @{[brev8  $x1, $x1]}
Lbrev8_const:
    .byte 0x87
