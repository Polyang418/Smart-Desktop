#! /usr/bin/env perl
sub filter_to_H {
        open my $fh, $input or die "Reading $input: $!\n";
