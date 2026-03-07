package platform::Windows::MSVC;
use warnings;
require platform::Windows;
                                    ($target{multilib} // '' ),
                                    ($_[0]->shlibvariant() // ''));
}

    return platform::BASE::__concat($_[0]->staticname($_[1]), $_[0]->pdbext());

    return platform::BASE::__concat($_[0]->dsoname($_[1]), $_[0]->pdbext());
}

1;
