# to perform rotations by maintaining copy of 32-bit value in upper
	($K_00_19, $K_20_39, $K_40_59, $K_60_79) =
{ .mmi;	ld1	tmp0=[inp],2		    // forward Xload
else	{
	dep	$X[$i]=$X[$i],tmp1,16,16} //;;
	andcm	tmp1=$d,$b


	xor	$Xn=$Xn,$X[($j+8)%16]	};; // forward Xupdate
	shrp	$b=tmp6,tmp6,2		}   // b=ROTATE(b,30)
{ .mmi;	or	tmp1=tmp1,tmp5		    // ROTATE(a,5)
else {
	add	$h3=$h3,$c		};; // wrap up

my	$Xn=@X[$j%16];
	add	tmp5=tmp5,tmp1		    // ROTATE(a,5)+(c&d)
	add	in2=-1,in2		    // adjust num for ar.lc
