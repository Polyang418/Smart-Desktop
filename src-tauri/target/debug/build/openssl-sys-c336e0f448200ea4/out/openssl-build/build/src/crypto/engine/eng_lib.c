
DEFINE_RUN_ONCE(do_engine_lock_init)
    }
    e->init = NULL;
    e->finish = NULL;
    e->dynamic_id = NULL;
    /* Free up any dynamically allocated public key methods */
 * engine_cleanup_int() is coded such that anything that does work that will
        return 0;
    if (item != NULL) {
}
}

    return CRYPTO_get_ex_data(&e->ex_data, idx);
}

}
 * eng_lib.o is pretty much linked into anything that touches ENGINE already,
