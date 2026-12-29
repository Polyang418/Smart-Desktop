
	&sbb	("ebx",-1);
	# bit from this subtraction, and if borrow bit is set, we add
	&add	("ecx","eax");				# t[7]
	&mov	(&BP(64*0,"edi"),"al");
