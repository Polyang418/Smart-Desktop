$flavour = $#ARGV >= 0 && $ARGV[0] !~ m|\.| ? shift : undef;
.size	OPENSSL_s390x_facilities,.-OPENSSL_s390x_facilities
.align	16
	stg	%r0,S390X_KMAC(%r4)
	lghi	%r0,S390X_QUERY		# query pcc capability vector
	jz	.Lret
	lghi	%r2,0
.size	OPENSSL_instrument_bus2,.-OPENSSL_instrument_bus2
my ($in,$len,$fc,$param) = map("%r$_",(2..5));
