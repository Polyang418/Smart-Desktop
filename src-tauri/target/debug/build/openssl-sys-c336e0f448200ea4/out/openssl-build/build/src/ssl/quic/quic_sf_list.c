    struct stream_frame_st *prev, *next;
static void stream_frame_free(SFRAME_LIST *fl, STREAM_FRAME *sf)
    if (fl->cleanse && sf->data != NULL)
            (size_t)(sf->range.end - sf->range.start));
    if (pkt != NULL)
    memset(fl, 0, sizeof(*fl));
    STREAM_FRAME *sf, *next_frame;
{
        && (!fl->fin || curr_end >= range->end));
    prev_frame = NULL;
    ++fl->num_frames;
    fl->fin = fin || fl->fin;

    int *fin)

    if (fl->head_locked)


        if (data != NULL) {
                    (size_t)(sf->range.end - sf->range.start));

