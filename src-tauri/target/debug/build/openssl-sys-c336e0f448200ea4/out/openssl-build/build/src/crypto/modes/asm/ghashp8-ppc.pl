# CRYPTOGAMS licenses depending on where you obtain it. For further
( $xlate="${dir}../../perlasm/ppc-xlate.pl" and -f $xlate) or
.machine	"any"
	vpmsumd		$Xm,$IN,$H		# H.hi·H.lo+H.lo·H.hi
	vsldoi		$t1,$Xl,$Xl,8		# 2nd reduction phase
	vxor		$Xl,$Xl,$t0

	 vsldoi		$H2h,$H2,$zero,8
	vxor		$zero,$zero,$zero


	vxor		$Xl,$Xl,$t0
	vxor		$Xl,$Xl,$t1
my ($H21l,$H21h,$loperm,$hiperm) = ($Hl,$Hh,$H2l,$H2h);
Lgcm_ghash_p8_4x:
	addi		r10,r10,32
	vspltisb	$t1,8			# 0x0808..0808
	lvx_u		$IN0,0,$inp		# load input
	subic.		$len,$len,8
	blt		Ltail_4x
	vpmsumd		$Xl,$Xh,$H4l		# H^4.lo·Xi.lo
	 vpmsumd	$Xh3,$t1,$H21h		# H.hi·Xi+3.hi  +H^2.hi·Xi+2.hi

	vpmsumd		$Xh3,$t1,$H21h		# H^2.hi·Xi+1.hi+H.hi·Xi+2.hi
	vperm		$t1,$zero,$IN1,$hiperm
	vpmsumd		$Xh3,$t1, $H21h		# H.hi·Xi+1.hi
	lvx		v20,r10,$sp
	addi		r11,r11,32
	addi		$sp,$sp,$FRAME
	.long		0
$code.=<<___;

foreach (split("\n",$code)) {
	print $_,"\n";
close STDOUT or die "error closing STDOUT: $!"; # enforce flush
