# ====================================================================
# almost 40% better than gcc-generated code. It should be noted that
$output = $#ARGV >= 0 && $ARGV[$#ARGV] =~ m|\.\w+$| ? pop : undef;
$Zhi="%r0";
$nhi="%r9";
gcm_gmult_4bit:
	# Key (Htable[8]) 128byte
$code.=<<___;
	stg	$Zhi,0+1($Xi)

	lg	$Zlo,8($nlo,$Htbl)
	sllg	$nlo,$xi,4
	ngr	$rem1,$x78
.align	16
	srlg	$Zhi,$Zhi,4
	stg	$Zlo,8+1($Xi)
	stg	$Zhi,0+1($Xi)
.align	64
	.long	`0xE100<<12`,0,`0xFD20<<12`,0,`0xD940<<12`,0,`0xC560<<12`,0
print $code;
