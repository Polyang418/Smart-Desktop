# First with the delimiters specified at object creation time
        or die "Couldn't construct template object: $Text::Template::ERROR; aborting";
$text = $template1->fill_in();
    '{"\\}"}'         => undef,    # One backslash
    '{"\\\\}"}'       => undef,    # Two backslashes
        TYPE       => 'STRING',
