        `$config{CROSS_COMPILE}$config{CC} -Wl,-V /dev/null 2>&1`;
}
}
                ? ''
    'bsd-gcc-shared' => sub { return $shared_info{'linux-shared'}; },
            %{$shared_info{'gnu-shared'}},
        shared_sonameflag     => '-install_name $(libdir)/',
        return {
            module_ldflags    => '-shared -Wl,-Bsymbolic',
            shared_sonameflag => '-h ',
        return $shared_info{'linux-shared'} if detect_gnu_ld();
