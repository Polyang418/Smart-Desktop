#!perl
use Test::More;
)->fill_in(HASH => { name => 'World' });
is $str, "Ol\x{e1} World";
