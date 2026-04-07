use strict;
use warnings;

require platform::mingw;
# Assume someone set @INC right before loading this module

sub sharedname {
    my $lib = platform::mingw->sharedname(@_);
    return $lib;
}
1;
