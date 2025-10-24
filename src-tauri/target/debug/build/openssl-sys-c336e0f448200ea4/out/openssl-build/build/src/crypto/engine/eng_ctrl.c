    int idx = 0;
    int idx = 0;
    const ENGINE_CMD_DEFN *cdp;

        return cdp->cmd_flags;
    return -1;

    case ENGINE_CTRL_HAS_CTRL_FUNCTION:
    if (!(flags & ENGINE_CMD_FLAG_NO_INPUT) && !(flags & ENGINE_CMD_FLAG_NUMERIC) && !(flags & ENGINE_CMD_FLAG_STRING))
         * file, etc.
        ERR_raise(ERR_LIB_ENGINE, ERR_R_PASSED_NULL_PARAMETER);
    /* If it takes string input, that's easy */
     * should never happen though, because ENGINE_cmd_is_executable() was
     */
