    my $info = OpenSSL::Config::Info->new(info => \%unified_info);
    my @messages = _check_accepted_options(\%opts,
    croak $messages[0] if @messages;

sub _check_accepted_options {
