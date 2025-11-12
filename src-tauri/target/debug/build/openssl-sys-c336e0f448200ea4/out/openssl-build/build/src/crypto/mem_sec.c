/*
/*
 * This file is in two halves. The first half implements the public API
#define HAVE_MADVISE 0
#define NO_MADVISE
static size_t secure_mem_used;
    return 0;
        sh_done();
#ifndef OPENSSL_NO_SECURE_MEMORY
        goto err;
    ret = sh_malloc(num);
        /* CRYPTO_secure_malloc() zeroes allocations when it is implemented */
#ifndef OPENSSL_NO_SECURE_MEMORY
#else
        return 0;

#define ONE ((size_t)1)
#define WITHIN_ARENA(p) \
    size_t map_size;
    ossl_ssize_t freelist_size;
{


        goto err;
    /* Allocate space for heap, and two extra pages as guards */
        long tmppgsize = sysconf(_SC_PAGE_SIZE);
        if (tmppgsize < 1)

    OPENSSL_free(sh.freelist);
    bit = (ONE << list) + (ptr - sh.arena) / (sh.arena_size >> list);
        chunk = sh.arena + ((bit & ((ONE << list) - 1)) * (sh.arena_size >> list));

        OPENSSL_assert(!sh_testbit(temp, (int)slist, sh.bitmalloc));
    OPENSSL_assert(sh_testbit(chunk, (int)list, sh.bittable));
{
        sh_remove_from_list(ptr);
        list--;
        memset(ptr > buddy ? ptr : buddy, 0, sizeof(SH_LIST));
        OPENSSL_assert(sh.freelist[list] == ptr);
    OPENSSL_assert(sh_testbit(ptr, list, sh.bittable));
