        ((isfunct) ? (e)->funct_ref : eng_struct_ref(e)), \

 * Internal versions of API functions that have control over locking. These
    const ENGINE_CMD_DEFN *cmd_defns;
    /* A place to store per-ENGINE data */
    ENGINE_DYNAMIC_ID dynamic_id;
    int res;
}
