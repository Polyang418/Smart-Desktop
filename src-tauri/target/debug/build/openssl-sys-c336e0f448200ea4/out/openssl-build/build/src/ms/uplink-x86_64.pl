# Copyright 2008-2024 The OpenSSL Project Authors. All Rights Reserved.
	mov	%r8,64(%rsp)
	mov	64(%rsp),%r8
.size	$prefix${i},.-$prefix${i}
for ($i=1;$i<=$N;$i++) {   print "      .quad   $prefix$i\n";   }
