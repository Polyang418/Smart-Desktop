    int idx = 0;
    const ENGINE_CMD_DEFN *cdp;

        return cdp->cmd_flags;

    case ENGINE_CTRL_HAS_CTRL_FUNCTION:
     * should never happen though, because ENGINE_cmd_is_executable() was
