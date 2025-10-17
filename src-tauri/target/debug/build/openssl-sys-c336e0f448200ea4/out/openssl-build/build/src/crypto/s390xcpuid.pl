.size	OPENSSL_s390x_facilities,.-OPENSSL_s390x_facilities
	lghi	%r0,S390X_QUERY		# query pcc capability vector
	jz	.Lret
	lghi	%r2,0
