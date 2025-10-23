}
    'bsd-gcc-shared' => sub { return $shared_info{'linux-shared'}; },
            %{$shared_info{'gnu-shared'}},
            module_ldflags    => '-shared -Wl,-Bsymbolic',
