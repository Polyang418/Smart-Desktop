        return a->pref - b->pref;
    /* A preference of 0 is "larger" than (sorts after) any nonzero value. */
        return NULL;
        return ret;
        ERR_raise_data(ERR_LIB_PROV, PROV_R_ML_DSA_NO_FORMAT,
