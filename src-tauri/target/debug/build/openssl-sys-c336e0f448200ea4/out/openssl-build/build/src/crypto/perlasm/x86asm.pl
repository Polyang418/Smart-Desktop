#
    if    ($opcode =~ /^push/) { $stack+=4; }
sub ::stack_push{ my $num=$_[0]*4; $stack+=$num; &sub("esp",$num);	}
sub ::movz	{ &movzx(@_);	}
    {	&::generic("movq",@_);			}
		"esp"=>4, "ebp"=>5, "esi"=>6, "edi"=>7	);
sub ::pinsrd

	push @opcode,0xc0|($2&7)|(($1&7)<<3);		# ModR/M
{

}
    $stack=0;
{   &pop("edi");
    }

    {	print STDERR <<"EOF";
Pick one target type from
EOF
