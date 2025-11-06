# choice of either of the following two licenses:

# - RISC-V Vector SHA-2 Secure Hash extension ('Zvknha' or 'Zvknhb')
my ($H, $INP, $LEN, $KT, $H2, $INDEX_PATTERN) = ("a0", "a1", "a2", "a3", "t3", "t4");
    @{[vle32_v $V12, $KT]}
    @{[vle32_v $V14, $KT]}

    @{[vluxei8_v $V7, $H2, $V26]}
    @{[vsetivli "zero", 1, "e8", "m1", "ta", "ma"]}
    # Decrement length by 1
    @{[vrev8_v $V1, $V1]}
    @{[vsha2cl_vv $V7, $V6, $V5]}
    @{[vadd_vv $V7, $V31, $V7]}
    bnez $LEN, L_round_loop
    # Store {f,e,b,a},{h,g,d,c} back to {a,b,c,d},{e,f,g,h}.
    .word 0x72be5d74, 0x80deb1fe, 0x9bdc06a7, 0xc19bf174
    .word 0xa2bfe8a1, 0xa81a664b, 0xc24b8b70, 0xc76c51a3
