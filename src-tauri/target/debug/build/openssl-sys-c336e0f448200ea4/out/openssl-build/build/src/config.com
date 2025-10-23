$	! Very simple for the moment, it will take the following arguments:
$	    THEN
$	    IF P .EQS. "-64" .OR. P .EQS. "64"
$       EXIT $STATUS
