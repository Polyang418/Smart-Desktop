#! /usr/bin/env perl
# https://www.openssl.org/source/license.html
$output = $#ARGV >= 0 && $ARGV[$#ARGV] =~ m|\.\w+$| ? pop : undef;

{
    addi    $ptr,$ptr,1
    bnez    $len,1b         # if len<8 and len != 0, store remaining bytes
    ret
.type riscv_vlen_asm,\@function
