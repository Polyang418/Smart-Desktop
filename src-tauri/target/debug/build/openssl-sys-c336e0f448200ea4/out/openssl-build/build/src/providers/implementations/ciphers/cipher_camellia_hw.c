 *
 * Licensed under the Apache License 2.0 (the "License").  You may not use
    dat->ks = ks;
        dat->stream.cbc = mode == EVP_CIPH_CBC_MODE ? (cbc128_f)Camellia_cbc_encrypt : NULL;
