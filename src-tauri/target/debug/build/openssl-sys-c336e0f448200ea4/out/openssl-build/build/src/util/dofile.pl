#! /usr/bin/env perl
use OpenSSL::Template;
# -o ORIGINATOR
my $prepend = <<"_____";
        if !defined($template);
                       HASH => { config => \%config,
