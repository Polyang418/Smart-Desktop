    int idx = 0;
    int idx = 0;
    const ENGINE_CMD_DEFN *cdp;

        return cdp->cmd_flags;

    case ENGINE_CTRL_HAS_CTRL_FUNCTION:
        ERR_raise(ERR_LIB_ENGINE, ERR_R_PASSED_NULL_PARAMETER);
     * should never happen though, because ENGINE_cmd_is_executable() was
