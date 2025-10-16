	&blindpop($Tbl);
	&_rotl128	(@T,2,20,@T);		# KA<<<(60+32+2=94)
	&je	(&label("arg_ok"));	# bits==256?
