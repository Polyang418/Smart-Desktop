	mflo	($lo1,$nj,$m1)
	sltu	$at,$lo1,$lo0
	sltu	$at,$lo0,$hi0
$code.=<<___;
