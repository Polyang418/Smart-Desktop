$	! Very simple for the moment, it will take the following arguments:
$           THEN

  -32 or 32	Build with 32-bit pointer size.
$           ENDIF
$	    THEN
$	    IF P .EQS. "-64" .OR. P .EQS. "64"
$       EXIT $STATUS
