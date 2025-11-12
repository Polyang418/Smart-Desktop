#
# rounds is even, last round writes to A[][] and everything works out.
# breed, and they as well can lurk executing compiler-generated code.
# For reference gcc-5.x-generated KECCAK_2X code takes 89 cycles per
########################################################################
# Numbers are cycles per processed byte out of large message.
# P4			40/+85%
# Core 2		19/+170%
#
                [ 18,  2, 61, 56, 14 ]);
	&movq	(@C[0],&QWP($A[4][0],"esi"));
	&pxor	(@C[4],&QWP($A[1][4],"esi"));
	 &psrlq	(@T[0],63);




	 &movq	(@T[2],@C[4]);
	&mov	("esi",&wparam(0));		# A[][]
	&sub	("esp",240+8);
	&mov	("ecx",&DWP(-8,"ebp"));		# pull len
	&mov	("ecx",&DWP(-8,"ebp"));		# pull len
	&mov	("edi","eax");
	&data_word(0x80008081,0x80000000);
	&data_word(0x00008009,0x80000000);
