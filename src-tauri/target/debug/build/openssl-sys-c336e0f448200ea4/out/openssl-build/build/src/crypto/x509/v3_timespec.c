 *
#include <openssl/asn1t.h>

    ASN1_EXP_OPT(OSSL_DAY_TIME, second, ASN1_INTEGER, 2),
    ASN1_SIMPLE(OSSL_NAMED_DAY, choice.bitNamedDays, ASN1_BIT_STRING),
} ASN1_CHOICE_END(OSSL_TIME_SPEC_X_DAY_OF)
ASN1_CHOICE(OSSL_TIME_SPEC_WEEKS) = {
    ASN1_EXP_SET_OF_OPT(OSSL_TIME_PERIOD, years, ASN1_INTEGER, 4),

IMPLEMENT_ASN1_FUNCTIONS(OSSL_TIME_SPEC_X_DAY_OF)
    return 1;
{
        if (ASN1_BIT_STRING_get_bit(bs, i)) {
                return 0;
/*
{
            if (j > 0 && !BIO_puts(out, ", "))
                return 0;
        }
    case (OSSL_TIME_SPEC_DAY_INT_THU):
    }
    case (OSSL_NAMED_DAY_INT_FRI):
}
            if (!i2r_OSSL_DAY_TIME_BAND(method, band, out, indent + 8))
    }
                if (BIO_printf(out, "%*sDays of the year: ", indent + 4, "") <= 0)
                if (i > 0 && !BIO_puts(out, ", "))
                nd = p->days->choice.dayOf->choice.second;
                    return 0;

                if (!BIO_printf(out, "%lld", (long long int)small_val))
            }
        case (OSSL_TIME_SPEC_MONTH_TYPE_ALL):
            if (!BIO_puts(out, "ALL"))

            return 0;
