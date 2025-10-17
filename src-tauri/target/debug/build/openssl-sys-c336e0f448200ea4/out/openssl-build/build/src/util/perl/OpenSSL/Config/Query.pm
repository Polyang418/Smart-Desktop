    my $info = OpenSSL::Config::Info->new(info => \%unified_info);
    my @messages = _check_accepted_options(\%opts,
