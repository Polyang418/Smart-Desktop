    /* Output BIO */

    sarg.out = out;

    ndef_aux->boundary = sarg.boundary;

{
    *plen = (int)(*ndef_aux->boundary - *pbuf);
    ndef_aux = *(NDEF_SUPPORT **)parg;
}
