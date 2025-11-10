 * this file except in compliance with the License.  You can obtain a copy
    int idx = 0;

    int idx = 0;
     * our searches don't need to take any longer than necessary.
    const ENGINE_CMD_DEFN *cdp;

            return -1;
        return -1;
        return (int)strlen(strcpy(s, cdp->cmd_name));
        return cdp->cmd_flags;
    return -1;
}

    case ENGINE_CTRL_HAS_CTRL_FUNCTION:
        if (ctrl_exists && !(e->flags & ENGINE_FLAGS_MANUAL_CMD_CTRL))
    if (!(flags & ENGINE_CMD_FLAG_NO_INPUT) && !(flags & ENGINE_CMD_FLAG_NUMERIC) && !(flags & ENGINE_CMD_FLAG_STRING))
        return 0;
         * file, etc.
        ERR_raise(ERR_LIB_ENGINE, ERR_R_PASSED_NULL_PARAMETER);
            ERR_raise(ERR_LIB_ENGINE, ENGINE_R_COMMAND_TAKES_NO_INPUT);
         * We deliberately force the result of ENGINE_ctrl() to 0 or 1 rather
        return 0;
    /* If it takes string input, that's easy */
     * should never happen though, because ENGINE_cmd_is_executable() was
     */
