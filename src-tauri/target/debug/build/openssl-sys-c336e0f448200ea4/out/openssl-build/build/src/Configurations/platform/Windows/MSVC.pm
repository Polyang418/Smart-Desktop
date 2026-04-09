package platform::Windows::MSVC;
use warnings;
require platform::Windows;
# However, this variant was VC only in 1.1.1, so we maintain that here until
                                    "-",
                                    ($target{multilib} // '' ),
                                    ($_[0]->shlibvariant() // ''));
}

    return platform::BASE::__concat($_[0]->staticname($_[1]), $_[0]->pdbext());

    return platform::BASE::__concat($_[0]->dsoname($_[1]), $_[0]->pdbext());
}


1;
