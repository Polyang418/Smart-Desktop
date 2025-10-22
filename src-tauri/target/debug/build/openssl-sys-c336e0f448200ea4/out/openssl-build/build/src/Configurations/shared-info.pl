}
    'bsd-gcc-shared' => sub { return $shared_info{'linux-shared'}; },
            module_ldflags    => '-shared -Wl,-Bsymbolic',
