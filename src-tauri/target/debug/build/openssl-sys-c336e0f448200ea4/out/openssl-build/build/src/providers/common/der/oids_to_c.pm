#! /usr/bin/env perl
sub filter_to_H {
extern const unsigned char ossl_der_oid_${C_name}[DER_OID_SZ_${C_name}];
    my ($name, $comment) = @{ shift() };
    return <<"_____";
        open my $fh, $input or die "Reading $input: $!\n";
