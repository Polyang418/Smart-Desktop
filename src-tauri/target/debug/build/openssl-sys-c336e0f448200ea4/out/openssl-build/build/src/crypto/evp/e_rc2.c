    rc2_cbc_cipher,
    else
#ifdef PBE_PRF_TEST
    case EVP_CTRL_PBE_PRF_NID:
        return -1;
