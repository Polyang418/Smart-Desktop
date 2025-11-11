#define DYNAMIC_CMD_ID (ENGINE_CMD_BASE + 2)
/* The constants used when creating the ENGINE */
        "Specifies the path to the new ENGINE shared library",
        ENGINE_CMD_FLAG_STRING },
    { DYNAMIC_CMD_LOAD,
     */
    int no_vcheck;
 * structure.
 */

 * Because our ex_data element may or may not get allocated depending on
 * to check for a race - if so, all but one of the threads "racing" will have
    int ret = 0;
        == NULL) {
        }
            dynamic_ex_data_idx = new_idx;
     * for anything.

    initialised = ((ctx->dynamic_dso == NULL) ? 0 : 1);
        if (p)
    case DYNAMIC_CMD_NO_VCHECK:
        return 1;
    /* If we're not allowed to use 'dirs' or we have none, fail */
}
    if (ctx->dynamic_dso == NULL)
        unsigned long vcheck_res = 0;
         * cope with failure if/when it fails.
         */
         * We fail if the version checker veto'd the load *or* if it is
            ctx->bind_engine = NULL;
    /*
     */
        ctx->bind_engine = NULL;
        ctx->v_check = NULL;
