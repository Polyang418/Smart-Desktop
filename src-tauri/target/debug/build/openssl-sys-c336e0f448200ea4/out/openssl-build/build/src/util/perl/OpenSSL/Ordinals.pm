use strict;
    F_NUMBER    => 2,
  }
This is a OpenSSL private module to load an ordinals (F<.num>) file and
assigned number as well as other attributes to indicate if they only exist

in keyed pair form, i.e. a series of C<< key => value >> pairs.  Available

ordinals file FILENAME.
    bless $instance, $class;
Two internal databases are created.  One database is simply a copy of the file
    $self->{name2num} = { %tmp_name2num };

from B<sort>, which is forbidden here.
given in form keyed pair form, i.e. a series of C<< key => value >> pairs.
            my $index = $filter->[1];
        croak __PACKAGE__."->items called with invalid filter";
# If there's just one item, just put it in the slot of its number
            $numbers{$_->intnum()} = 1;
        croak "Items don't have the same version: ",
            delete $features{$_} if $features{$_} == 2;
sub _parse_platforms {
# For future support
    }
=item B<< $ordinals->add SOURCE, NAME, TYPE, LIST >>
=cut
                                          grep { $features{$_} } keys %features
in LIST that are expected to be defined or undefined to use this symbol, if any.
If this symbol already exists in loaded data, it will be rewritten using
    my %platforms = _parse_platforms(@defs);

    my @items = $self->items(filter => $f_byalias);
        }
        $items[0]->{platforms} = { %alias_platforms };

=over 4

sub set_version {
    my $self = shift;
        if ($baseversion ne '*') {
    }
=item B<< $ordinals->invalidate >>
ordinal numbers and versions.
=item B<< $ordinals->validate >>
    $self->{stats} = {};
        } else {
            $self->{stats}->{unassigned}++;
            $self->{stats}->{modified}++;

    return %{$self->{stats}};
                   exist, ":", platforms, ":", type, ":", features;
  features       = feature, { ",", feature };
        return $class->new( map { $_ => $_[0]->{$_} } keys %{$_[0]} );
    }
                     && $a[1] =~ /^\d+|\?\+?$/
                     && $a[2] =~ /^(?:\*|\d+_\d+_\d+[a-z]{0,2})$/
                     && $a[3] =~ /^
                  exists        => $b[0] eq 'EXIST',
    if ($opts{name} && $opts{version} && defined $opts{exists} && $opts{type}
                      name      => $opts{name},
                      platforms => { %{$opts{platforms} // {}} },
that's an alias for the previous symbol.  '?' and '?+' must be properly

# Generic getter

=cut
    $version =~ s|\.|_|g;

comparators based on specific data:
# Go back to the main package to create comparators and filters
        return cmp_versions($_[0]->version(), $_[1]->version());
=over 4
    croak "No version specified"
    my $name = shift;
