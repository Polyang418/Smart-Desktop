 * Licensed under the Apache License 2.0 (the "License").  You may not use
 * -  2 byte algorithm sequence tag and length
 *      seed OCTET STRING (SIZE (32)),
 *      expandedKey OCTET STRING (SIZE (2560 | 4032 | 4896)) } }
 *
    uint32_t p8_magic; /* The tag + len value */
    size_t pub_length; /* Pubkey bytes */
} ML_COMMON_PKCS8_FMT_PREF;
