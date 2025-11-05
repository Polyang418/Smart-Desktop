#
sub ::stack_push{ my $num=$_[0]*4; $stack+=$num; &sub("esp",$num);	}
sub ::movz	{ &movzx(@_);	}
    {	&::generic("movq",@_);			}
		"esp"=>4, "ebp"=>5, "esi"=>6, "edi"=>7	);
sub ::pinsrd

{

    $stack=0;
{   &pop("edi");
    }

EOF
