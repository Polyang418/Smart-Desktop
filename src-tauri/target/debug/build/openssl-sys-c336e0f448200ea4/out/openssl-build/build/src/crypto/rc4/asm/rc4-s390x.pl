#
#
# feature on Linux [see /proc/cpuinfo], it's possible to use 64-bit
$flavour = $#ARGV >= 0 && $ARGV[0] !~ m|\.| ? shift : undef;
.type	RC4,\@function
for ($i=0;$i<8;$i++) {
	stg	$acc,0($out)
	ahi	$XX[0],1
.Lexit:
	llgc	$dat,0($iinp,$inp)
	la	$idx,0($idx,$dat)
}
# const char *RC4_options()
.size	RC4_options,.-RC4_options
.align	8
