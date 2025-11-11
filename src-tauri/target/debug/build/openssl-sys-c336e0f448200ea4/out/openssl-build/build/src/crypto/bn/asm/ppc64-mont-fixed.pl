#
#
}
my $rp	= "r3";
my $bpi	= "r11";
{
		die "Can't unroll for BN length ${n} (maximum 10)"
	return $self->{code};
	my ($self, $l) = @_;
}
	}
	std		$tp[$j],`$j*$SIZE_T`($rp)

	$self->add_code(<<___);
	$self->add_code(<<___);
	ld		$apj,`($n-1)*$SIZE_T`($ap)
	ld		$apj,`$j*$SIZE_T`($ap)
___
	for (my $j = 1; $j < $n; $j++) {
	and.		$tp[$n],$tp[$n],$tp[$n]

	subfe		$c1,$bpj,$tp[$j]
	subfe		$c1,$npj,$tp[$n-1]
	$self->add_code(<<___);
$label->{"end"}:

	my ($self) = @_;
	for (my $j = 0; $j <= $n+1; $j++) {

	for (my $j = 0; $j <= $n+1; $j++) {
___

sub mul_add($$$$$$)
	mulld		$lo,$a,$w

	maddld		$r,$a,$w,$c
	maddld		$r1,$a,$w,$c
	maddhdu		$r2,$a,$w,$c

	maddld		$lo,$a,$w,$r_in
	maddhdu		$c,$a,$w,$r_in
___
	mr			$r_out,$lo
$code .= $mont->get_code();
$mont = new Mont::GPR_300(6);
