#! /usr/bin/env perl
#   dst = x + ((dst + F(x,y,z) + X[k] + T_i) <<< s)
#   %r10d = X[k_next]
    $code .= " mov	%edx,		%r12d		/* (NEXT STEP) z' = %edx */\n" if ($pos == -1);
# Each round3_step() takes about 4.2 clocks (8 instructions, 1.9 IPC)
	or	$x,		%r11d		/* x | ... */
$code .= <<EOF;
.cfi_startproc
.cfi_push	%r14
	mov	%ebx,		%r9d
	mov	%ecx,		%r14d
round1_step(-1,'%eax','%ebx','%ecx','%edx', '1','0xd76aa478', '7');
round3_step( 0,'%ebx','%ecx','%edx','%eax','13','0xbebfbc70','23');
round4_step( 0,'%ecx','%edx','%eax','%ebx', '5','0xab9423a7','15');
round4_step( 0,'%ecx','%edx','%eax','%ebx','13','0xa3014314','15');
	mov	%ecx,		2*4(%rbp)	# ctx->C = C
.cfi_adjust_cfa_offset	-40
.Lepilogue:

	mov	16(%rax),%rsi
	mov	40(%rsi),%r10		# disp->ContextRecord
	call	*__imp_RtlVirtualUnwind(%rip)
	mov	\$1,%eax		# ExceptionContinueSearch
	pop	%r15
	pop	%r13
