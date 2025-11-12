=head1 NAME
use strict;

that later "use" or "require" statements will find modules which are not

sub import {
        my @dirs = ();
            push @INC, $path;
L<FindBin> - optional module which deals with paths relative to the source
