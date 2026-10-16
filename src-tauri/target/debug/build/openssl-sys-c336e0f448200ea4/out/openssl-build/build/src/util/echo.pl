#! /usr/bin/env perl

use warnings;
use Getopt::Std;

our $opt_n = 0;


print join(' ', @ARGV);
print "\n" unless $opt_n;
