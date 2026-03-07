use strict;
use warnings;

# Assume someone set @INC right before loading this module
sub sharedname {
    my $lib = platform::mingw->sharedname(@_);
}
1;
