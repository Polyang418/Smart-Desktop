}
open OUT,"| \"$^X\" \"$xlate\" $flavour \"$output\""
if ($avx2_sm3_ni>0) {
$code.=<<___;
