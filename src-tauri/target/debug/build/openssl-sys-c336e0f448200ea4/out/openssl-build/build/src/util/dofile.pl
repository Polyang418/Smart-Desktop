use OpenSSL::Template;
# -o ORIGINATOR
my $prepend = <<"_____";
                       HASH => { config => \%config,
