# April 2016
# Switch from faligndata to fshiftorx, which allows to omit alignaddr
.align	32
	and		$inp, 7, $tmp		! is input aligned?
1:	call		.+8
	ldd		[$key + 32], %f6	! round[2]
	add		$out, 16, $inp
.globl	aes_fx_decrypt
	mov		%o7, %g1
	ldd		[$key + 24], %f12
	ldd		[$key + 16], %f10
	faesdecx	%f4, %f8, %f2

	std		%f2, [$out + 8]
.type	aes_fx_decrypt,#function
	mov		-1, $inc
	mov		%o7, %g1
	std		%f0, [$out + 0]
	std		%f2,[$out + 8]
	xor		%o0, %o0, %o0		! return 0
	brz,pt		$tmp, .L128aligned
	fshiftorx	%f0, %f2, %f10, %f0

   = map("%f$_",grep { !($_ & 1) } (16 .. 62));
	ldd		[$end + 0], $rlhi	! round[last]
	fxor		$r0lo, %f2, %f2

	nop
	st		%f1, [$ivp + 4]
	sub		$len, 1, $len
.Loop_cbc_enc_unaligned_out:

	sllx		%o0, $ileft, %o0

	ldd		[%sp + LOCALS + 0], $in0
.align	32
	add		$key, 32, $end
.Lcbc_dec:
	ldd		[$end + 0], %f6
	stda		%f6, [$out + $mask]0xc0	! partial store
.align	32
	ldx		[$inp - 16], %o0
	ldx		[$inp - 8], %o1
	ldd		[$key + 16], %f10	! round[1]
	faesdeclx	%f4, %f8, %f2
my $one = "%f14";
.align	32
	add		%o7, .Linp_align - .Lpic, %o7
	add		$rounds, $key, $end
	ldd		[$end + 0], $rlhi	! round[last]
.Loop_ctr32:
	ldd		[$end + 16], %f10	! round[last-1]
	faesencx	%f2, %f6, %f0

	faesenclx	%f2, %f6, %f0
	brz		$len, .Lctr32_unaligned_out_done
	ldd		[$end + 24], %f12
	ldd		[%sp + LOCALS + 8], $in1
	fmovd		%f0, %f4
	stda		%f8, [$out + $mask]0xc0	! partial store
	.byte	0, 0, 64,  0,	0, 64,  0, -64
	.byte	0, 0, 16, 48,	0, 16, 48, -16
sub unvis {
		"fsrc2"		=> 0x078	);
	    return $ref if (!/%f([0-9]{1,2})/);
	}
	    if ($1>=32) {

    if (defined($opf=$aesopf{$mnemonic})) {
		$_=($1|$1>>5)&31;
		&unvis3($1,$2,$3,$4)
