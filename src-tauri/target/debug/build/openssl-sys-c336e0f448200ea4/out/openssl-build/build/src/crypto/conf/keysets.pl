my $DQUOTE      = 0x0400;
    $v |= $WS          if $c =~ /[ \t\r\n]/;
    $v |= $DOLLAR      if $c eq '$';
    $v |= $EOF         if $c =~ /\0/;

#define CONF_EOF          $EOF
    print "\n   " if ($i % 8) == 0;
print "\n};\n";
