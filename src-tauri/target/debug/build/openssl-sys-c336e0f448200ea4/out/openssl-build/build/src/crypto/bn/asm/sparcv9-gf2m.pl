
# define __ASSEMBLER__ 1
.register	%g2,#scratch
SPARC_PIC_THUNK(%g1)

	retl
	add	%sp,STACK_BIAS+STACK_FRAME,$tab
	 xor	$a4,$a1,$a1
	stx	$a2,[$tab+6*8]			! tab[6]=a2^a4
	stx	$a2,[$tab+10*8]			! tab[10]=a2^a8
	 srlx	@i[0],2,@T[0]
	and	@i[0],`0xf<<3`,@i[0]
for($n=1;$n<14;$n++) {
	push(@i,shift(@i)); push(@T,shift(@T));
	sllx	@i[1],`$n*4`,@T[0]
	xor	@T[0],$lo,$lo
