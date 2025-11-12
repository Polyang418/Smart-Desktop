# $flavour is the first argument if it doesn't look like a file
$flavour = $#ARGV >= 0 && $ARGV[0] !~ m|\.| ? shift : undef;
.size	OPENSSL_s390x_facilities,.-OPENSSL_s390x_facilities
.align	16
OPENSSL_s390x_functions:
	stg	%r0,S390X_KIMD(%r4)	# wipe capability vectors
	stg	%r0,S390X_KMAC(%r4)
	jz	.Lret
	lghi	%r0,S390X_QUERY		# query pcc capability vector
	jz	.Lret
	la	%r1,S390X_KDSA(%r4)


	br	$ra
.Laligned:
	llgc	%r0,0(%r2)
	lnr	%r5,%r5
	lghi	%r2,0
.size	OPENSSL_instrument_bus2,.-OPENSSL_instrument_bus2
my ($in,$len,$fc,$param) = map("%r$_",(2..5));
$code.=<<___;
	lr	%r0,$fc

{
s390x_kmo:

	lr	%r0,$fc
.type	s390x_kma,\@function
# int s390x_kdsa(unsigned int fc, void *param,
	l${g}r	%r1,$param
s390x_flip_endian32:
	lrvg	%r5,24($src)
