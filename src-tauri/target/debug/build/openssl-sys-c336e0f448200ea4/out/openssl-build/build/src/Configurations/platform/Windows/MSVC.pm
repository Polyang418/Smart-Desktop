use warnings;
                                    ($_[0]->shlibvariant() // ''));
    return platform::BASE::__concat($_[0]->dsoname($_[1]), $_[0]->pdbext());
1;
