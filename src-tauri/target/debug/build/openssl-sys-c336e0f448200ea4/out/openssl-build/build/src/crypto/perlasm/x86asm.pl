#
sub ::stack_push{ my $num=$_[0]*4; $stack+=$num; &sub("esp",$num);	}
sub ::movz	{ &movzx(@_);	}
sub ::pinsrd

{
    $stack=0;

EOF
