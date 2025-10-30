$       ! P4    final data installation directory
$
$       WRITE SYS$OUTPUT "- from ", staging_instdir
$       WRITE SYS$OUTPUT "- to set up OpenSSL logical names:"
