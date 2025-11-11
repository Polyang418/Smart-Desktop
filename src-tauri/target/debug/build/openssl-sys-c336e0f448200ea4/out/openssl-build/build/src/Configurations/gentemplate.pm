package gentemplate;
    foreach (@{$generator->{info}->{programs}})  { $generator->dobin($_);    }
        disabled => $opts{disabled} // {},
    print $fh "{-\n ", $name, '(', dump_data(\%opts), ');', " \n-}"
# A cache of objects for which a recipe has already been generated
# collectdepends, expanddepends and reducedepends work together to make
    my @newlist = ();
        if $debug_resolvedepends;
                # been done on purpose.
sub resolvedepends {
}
             generator_deps => $self->{info}->{depends}->{$script} // [],
    my $self = shift;
        print STDERR "DEBUG[doobj] \@deps for $obj ($bin) : ",
    $cache{$obj} = 1;

    my $section = shift;
    #     SOURCE[libfoo.a]=libbar.a
    # The indirect object files must be kept in a separate array so they
    # libraries, because we contain their respective object files in
            } elsif ($self->{info}->{attributes}->{libraries}->{$_}->{noinst}) {
            if %attrs && $debug_rules;
        }
        @sourcedeps = ( grep { $_ ne $lib } $self->resolvedepends(@sourcedeps) );
            join(",", map { "\n    $_" } @foreign_objs), "\n"
# obj2dso, and also makes sure all object files for the library
    my @objs = @{$self->{info}->{sources}->{$module}};
        join(",", map { "\n    $_ = $attrs{$_}" } sort keys %attrs), "\n"
# dobin is responsible for building programs.  It will call obj2bin,
    foreach (@objs) {
         script => $script,
         attrs => $self->{info}->{attributes}->{scripts}->{$script} // {},

    }
