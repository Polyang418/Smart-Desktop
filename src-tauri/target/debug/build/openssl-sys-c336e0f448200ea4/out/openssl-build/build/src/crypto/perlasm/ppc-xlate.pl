
	".type	$name,$type";

				}
				last;
				    $ret .= "\n.type	$name,\@function";

    {	$arch =~ s/\"//g;
	{  $hi=undef; $lo=$_; }
	if (defined($hi))
    }
#   my $foo = "v33";
}
my $vsel	= sub { vsr2vr("vsel",		4, @_); };
################################################################
    my $f = shift;
    }
};
    "	.long	".sprintf "0x%X",(60<<26)|($vrt<<21)|($vra<<16)|($vrb<<11)|(146<<3)|6;
    my ($f, $vrt, $vra, $vrb) = @_;
my $vsld	= sub { vcrypto_op(@_, 1476); };
    my ($f, $vrt, $ra) = @_;
my $lvwzx_u	= sub { vsxmem_op(@_, 12); };	# lxsiwzx
    $imm8 &= 0xff;
my $brd = sub {
    $line =~ s|\s+$||;		# ... and at the end
	    my $xlated = ($GLOBALS{$label} or $label);
	elsif ($mnemonic)           { $line = $c.$mnemonic.$f."\t".$line; }
