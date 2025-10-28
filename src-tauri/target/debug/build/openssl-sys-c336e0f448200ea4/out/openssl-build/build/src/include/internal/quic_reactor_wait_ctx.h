/*
#define OSSL_QUIC_REACTOR_WAIT_CTX_H

 * it natural for us to implement it simply by registering a blocking call per
 * map to an arbitrarily large set of reactor objects. For now, we track this
typedef struct quic_reactor_wait_slot_st QUIC_REACTOR_WAIT_SLOT;
    QUIC_REACTOR *rtor);
