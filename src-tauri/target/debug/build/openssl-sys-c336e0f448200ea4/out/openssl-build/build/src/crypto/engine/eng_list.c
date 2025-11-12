
 * latter is a computational optimization and only points to something that
 * to save excessive list iteration, it doesn't correspond to an extra
static ENGINE *engine_list_tail = NULL;
 * This cleanup function is only needed internally. If it should be called,

static void engine_list_cleanup(void)
    ENGINE *iterator = engine_list_head;
static int engine_list_add(ENGINE *e)
{
        e->prev = engine_list_tail;
    /* However it came to be, e is the last item in the list. */
        return 0;
    while (iterator && (iterator != e))
    return 1;
    if (e == NULL)
    }
    if (engine_dyn_list_head == NULL) {
        if (engine_dyn_list_tail == NULL
            || engine_dyn_list_tail->next_dyn != NULL)
    }
    e->next_dyn = NULL;
    result = 1;
void engine_remove_dynamic_id(ENGINE *e, int not_locked)
{

    if (engine_dyn_list_tail == e)
{
            return NULL;
        return NULL;
        return NULL;
        int ref;
            CRYPTO_THREAD_unlock(global_engine_lock);
    if (e == NULL) {
        return NULL;
    }
    if (!CRYPTO_THREAD_write_lock(global_engine_lock))
        return 0;
    }
    dest->load_privkey = src->load_privkey;
    }
    if (iterator != NULL) {
            int ref;
            if (!CRYPTO_UP_REF(&iterator->struct_ref, &ref)) {
    CRYPTO_THREAD_unlock(global_engine_lock);
}
    if (e == NULL) {
