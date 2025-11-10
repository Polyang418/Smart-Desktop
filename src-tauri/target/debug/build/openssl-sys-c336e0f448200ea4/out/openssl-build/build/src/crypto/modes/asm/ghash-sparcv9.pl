# March 2010
#
# 64-bit build	56				50	(+12%)
# cycles to process one byte on UltraSPARC pre-Tx CPU and ~24 on T1.
.register	%g2,#scratch
	.long	`0xE100<<16`,0,`0xFD20<<16`,0,`0xD940<<16`,0,`0xC560<<16`,0
.size	rem_4bit,(.-rem_4bit)
.globl	gcm_ghash_4bit
	add	%o7,rem_4bit-1b,$rem_4bit
	xor	$Tlo,$Zlo,$Zlo
	and	$nlo,0xf0,$nhi
.Lghash_inner:
	xor	$Thi,$Zhi,$Zhi
	ldx	[$Htbl+$nhi],$Thi
	xor	$xi1,$nlo,$nlo

	xor	$rem,$Zhi,$Zhi
.align	32
	save	%sp,-$frame,%sp
1:	call	.+8
.align	32
	srlx	$Zhi,4,$Zhi
# Straightforward 128x128-bit multiplication using Karatsuba algorithm
# which allowed to break dependency between reductions and remove one
# with regard to sheer number of multiplications, other methods [such
	srax	$Hhi,63,$C0		! broadcast carry
	and	$C0,$Xlo,$Xlo
	or	%l0,$V,$V		! (0xE0·i)&0xff=0xA040608020C0E000
	ldx	[$Htable+16],$V		! (0xE0·i)&0xff=0xA040608020C0E000

	mov	0xE1,%l7
.Loop:


	xor	$Xlo,$C2,$C2
	brnz,pt	$len,.Loop
	stx	$C3,[$Xip+0]

