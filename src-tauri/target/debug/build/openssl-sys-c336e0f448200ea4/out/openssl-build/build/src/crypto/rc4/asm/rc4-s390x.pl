#
#
$flavour = $#ARGV >= 0 && $ARGV[0] !~ m|\.| ? shift : undef;
.type	RC4,\@function
for ($i=0;$i<8;$i++) {
	la	$idx,0($idx,$dat)
}
# const char *RC4_options()
.align	8
