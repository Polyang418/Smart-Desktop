/*
 * Redistribution and use in source and binary forms, with or without
 * 2. Neither the name of author nor the names of its contributors may
#ifdef SEED_LONG /* need 32-bit type */

#define MOV_SEEDBLOCK(DST, SRC) \
    char2word((C + 4), (I)[1]); \
    word2char((I)[1], (C + 4)); \
