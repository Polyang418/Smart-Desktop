# First with the delimiters specified at object creation time
$text = $template1->fill_in();
    '{"\\}"}'         => undef,    # One backslash
    '{"\\\\}"}'       => undef,    # Two backslashes
        TYPE       => 'STRING',
