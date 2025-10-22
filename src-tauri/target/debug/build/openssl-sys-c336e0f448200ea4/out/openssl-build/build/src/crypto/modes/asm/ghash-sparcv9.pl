# 64-bit build	56				50	(+12%)
.globl	gcm_ghash_4bit
.Lghash_inner:

	srlx	$Zhi,4,$Zhi
# which allowed to break dependency between reductions and remove one
	or	%l0,$V,$V		! (0xE0·i)&0xff=0xA040608020C0E000

	brnz,pt	$len,.Loop
	stx	$C3,[$Xip+0]
