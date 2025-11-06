my $template = 'We will put value of $v (which is "good") here -> {$v}';

is $text, $result7;
    SKIP: {
        is $text, $result8;
        { 'v' => \23 }
is $text, $result;
