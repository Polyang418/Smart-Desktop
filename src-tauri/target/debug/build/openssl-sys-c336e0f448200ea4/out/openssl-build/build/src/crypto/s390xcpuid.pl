.size	OPENSSL_s390x_facilities,.-OPENSSL_s390x_facilities
.align	16
	stg	%r0,S390X_KMAC(%r4)
	lghi	%r0,S390X_QUERY		# query pcc capability vector
	jz	.Lret
	lghi	%r2,0
