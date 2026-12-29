#include "h264_dpb.h"
#include "h264_error.h"

int H264(delete_gap_frm_sliding)(DpbManager *manager, int frame_num)
{
    signed char gap, i, j, min;
    int *starts, *ends;
    int start, end, max_frame_num, gap_frame_num, frame, frame_min;
    unsigned char deleted;
    H264Decoder *decoder = manager->decoder;

    deleted = 1;
    if (0 == manager->num_gaps)
        return 1;
    starts = manager->gaps_start;
    ends = manager->gaps_end;
    gap_frame_num = INVALID_FRAME_NUM;
    max_frame_num = manager->max_frame_num;
    gap = -1;
    if (frame_num != INVALID_FRAME_NUM) {
        gap_frame_num = frame_num;
        for (i = 0; i < MAX_GAPS; i++) {
            start = starts[i];
            if (start != INVALID_FRAME_NUM) {
                end = ends[i];
                if (end < max_frame_num) {
                    if (start <= gap_frame_num) {
                        gap_frame_num = start;
                        gap = i;
                    }
                } else if ((start <= gap_frame_num && gap_frame_num <= max_frame_num) ||
                           (start >= gap_frame_num && gap_frame_num + max_frame_num >= end)) {
                    gap_frame_num = start;
                    gap = i;
                }
            }
        }
    } else {
        gap_frame_num = starts[0];
        gap = 0;
        for (i = 1; i < MAX_GAPS; i++) {
            if (starts[i] != INVALID_FRAME_NUM) {
                if (starts[i] < gap_frame_num) {
                    gap_frame_num = starts[i];
                    gap = i;
                }
            }
        }
        if (gap_frame_num == INVALID_FRAME_NUM)
            H264(error)(ERROR_DPB_MANAGER, decoder);
    }
    if (gap != -1) {
        start = starts[gap];
        if (start < 0)
            start += max_frame_num;
        end = ends[gap];
        if (end < 0)
            end += max_frame_num;
        frame_min = INVALID_FRAME_NUM;
        min = MAX_BUFFER_IDS;
        for (j = 0; j < MAX_BUFFER_IDS; j++) {
            frame = decoder->poc_buf_id_map[j].frame_num;
            if (start <= frame && end >= frame) {
                if (frame < frame_min) {
                    min = j;
                    frame_min = frame;
                }
            }
        }
        if (min != MAX_BUFFER_IDS) {
            decoder->poc_buf_id_map[min].poc = -1;
            decoder->poc_buf_id_map[min].buf_id = 0x7fffffff;
            decoder->poc_buf_id_map[min].frame_num = GAP_FRAME_NUM;
            manager->gaps_deleted++;
            manager->gaps_per_seq[gap]--;
            manager->num_gaps--;
            deleted = 0;
            if (manager->gaps_per_seq[gap] == 0) {
                manager->gaps_start[gap] = INVALID_FRAME_NUM;
                manager->gaps_end[gap] = 0;
            }
        }
    }
    return deleted;
}

void H264(sliding_window)(DpbManager *manager, BufferPool *pool, unsigned frame_num, unsigned char num_ref_frames)
{
    DpbInfo *node;
    int i;
    BufferStatus status;
    unsigned char num_gaps = manager->num_gaps;
    unsigned char release = 1;

    if (manager->num_st_ref_bufs + manager->num_lt_ref_bufs + num_gaps == num_ref_frames) {
        unsigned char expired = 1;

        if (!(manager->num_st_ref_bufs || num_gaps))
            H264(error)(ERROR_DPB_MANAGER, manager->decoder);
        node = manager->st_head;
        if (manager->num_st_ref_bufs > 1) {
            if (node->frame_num == (int)frame_num)
                expired = 0;
            for (i = 1; i < manager->num_st_ref_bufs - 1; i++) {
                if (node == NULL)
                    H264(error)(ERROR_DPB_MANAGER, manager->decoder);
                if (node->frame_num == (int)frame_num)
                    expired = 0;
                node = node->prev_short;
            }
            if (node->prev_short->prev_short != NULL)
                H264(error)(ERROR_DPB_MANAGER, manager->decoder);
            if (expired) {
                if (num_gaps)
                    release = H264(delete_gap_frm_sliding)(manager, node->prev_short->frame_num);
                if (release) {
                    manager->num_st_ref_bufs--;
                    node->prev_short->used_as_ref = UNUSED_FOR_REF;
                    node->prev_short->top.reference_info = UNUSED_FOR_REF;
                    node->prev_short->bottom.reference_info = UNUSED_FOR_REF;
                    pool->state->params->in->buf_id = node->prev_short->buf_id;
                    pool->fxns->control(pool, BUFFER_RELEASE_REF, &status);
                    node->prev_short->picture = NULL;
                    node->prev_short = NULL;
                }
            }
        } else {
            if (manager->num_st_ref_bufs) {
                release = H264(delete_gap_frm_sliding)(manager, node->frame_num);
                if (node->frame_num != (int)frame_num && release) {
                    manager->num_st_ref_bufs--;
                    node->used_as_ref = UNUSED_FOR_REF;
                    node->top.reference_info = UNUSED_FOR_REF;
                    node->bottom.reference_info = UNUSED_FOR_REF;
                    pool->state->params->in->buf_id = node->buf_id;
                    pool->fxns->control(pool, BUFFER_RELEASE_REF, &status);
                    node->picture = NULL;
                }
            } else {
                release = H264(delete_gap_frm_sliding)(manager, INVALID_FRAME_NUM);
                if (release)
                    H264(error)(ERROR_DPB_MANAGER, manager->decoder);
            }
        }
    }
}

void H264(do_mmco_for_gaps)(DpbManager *manager, BufferPool *pool, unsigned char num_ref_frames)
{
    DpbInfo *node;
    unsigned char num_gaps;
    unsigned char st_ref_bufs, lt_ref_bufs, release;
    signed char i;
    int frame_gaps = 1;
    BufferStatus status;

    st_ref_bufs = manager->num_st_ref_bufs;
    lt_ref_bufs = manager->num_lt_ref_bufs;
    while (1) {
        num_gaps = manager->num_gaps;
        if (st_ref_bufs + lt_ref_bufs + num_gaps + frame_gaps > num_ref_frames) {
            if (0 == st_ref_bufs + num_gaps) {
                frame_gaps = 0;
                manager->num_gaps = num_ref_frames - lt_ref_bufs;
            } else {
                release = 1;
                node = manager->st_head;
                if (st_ref_bufs > 1) {
                    for (i = 1; i < st_ref_bufs - 1; i++) {
                        if (node == NULL)
                            H264(error)(ERROR_DPB_MANAGER, manager->decoder);
                        node = node->prev_short;
                    }
                    if (node->prev_short->prev_short != NULL)
                        H264(error)(ERROR_DPB_MANAGER, manager->decoder);
                    if (num_gaps)
                        release = H264(delete_gap_frm_sliding)(manager, node->prev_short->frame_num);
                    if (release) {
                        st_ref_bufs--;
                        node->prev_short->used_as_ref = UNUSED_FOR_REF;
                        node->prev_short->top.reference_info = UNUSED_FOR_REF;
                        node->prev_short->bottom.reference_info = UNUSED_FOR_REF;
                        pool->state->params->in->buf_id = node->prev_short->buf_id;
                        pool->fxns->control(pool, BUFFER_RELEASE_REF, &status);
                        node->prev_short->picture = NULL;
                        node->prev_short = NULL;
                    }
                } else {
                    if (st_ref_bufs) {
                        if (num_gaps)
                            release = H264(delete_gap_frm_sliding)(manager, node->frame_num);
                        if (release) {
                            st_ref_bufs--;
                            node->used_as_ref = UNUSED_FOR_REF;
                            node->top.reference_info = UNUSED_FOR_REF;
                            node->bottom.reference_info = UNUSED_FOR_REF;
                            pool->state->params->in->buf_id = node->buf_id;
                            pool->fxns->control(pool, BUFFER_RELEASE_REF, &status);
                            node->picture = NULL;
                            manager->st_head = NULL;
                        }
                    } else {
                        release = H264(delete_gap_frm_sliding)(manager, INVALID_FRAME_NUM);
                        if (release)
                            H264(error)(ERROR_DPB_MANAGER, manager->decoder);
                    }
                }
            }
        } else {
            manager->num_gaps += frame_gaps;
            break;
        }
    }
    manager->num_st_ref_bufs = st_ref_bufs;
}

int H264(delete_gap_frm_mmco)(DpbManager *manager, int frame_num)
{
    signed char i, j;
    int *starts, *ends;
    int start, end, max_frame_num;
    unsigned char deleted;
    H264Decoder *decoder;

    decoder = manager->decoder;
    deleted = 1;
    starts = manager->gaps_start;
    ends = manager->gaps_end;
    max_frame_num = manager->max_frame_num;
    if (0 == manager->num_gaps)
        return deleted;
    if (frame_num < 0)
        frame_num += max_frame_num;
    for (i = 0; i < MAX_GAPS; i++) {
        start = starts[i];
        if (start < 0)
            start += max_frame_num;
        if (start != INVALID_FRAME_NUM) {
            end = ends[i];
            if (end < 0)
                end += max_frame_num;
            if (frame_num >= start && frame_num <= end)
                break;
            else if (frame_num + max_frame_num >= start && frame_num + max_frame_num <= end)
                H264(error)(ERROR_DPB_MANAGER, decoder);
        }
    }
    for (j = 0; j < MAX_BUFFER_IDS; j++)
        if (frame_num == decoder->poc_buf_id_map[j].frame_num)
            break;
    if (i == MAX_GAPS) {
        H264(error)(ERROR_DPB_MANAGER, decoder);
    } else {
        if (j == MAX_BUFFER_IDS)
            H264(error)(ERROR_DPB_MANAGER, decoder);
        decoder->poc_buf_id_map[j].poc = -1;
        decoder->poc_buf_id_map[j].buf_id = 0x7fffffff;
        decoder->poc_buf_id_map[j].frame_num = GAP_FRAME_NUM;
        manager->gaps_deleted++;
        manager->gaps_per_seq[i]--;
        manager->num_gaps--;
        deleted = 0;
        if (0 == manager->gaps_per_seq[i]) {
            manager->gaps_start[i] = INVALID_FRAME_NUM;
            manager->gaps_end[i] = 0;
        }
    }
    return deleted;
}

int H264(update_default_index_list)(DpbManager *manager)
{
    int i;
    DpbInfo *node = manager->st_head;

    for (i = 0; i < manager->num_st_ref_bufs; i++) {
        manager->def_dpb[i] = node->picture;
        node = node->prev_short;
    }
    node = manager->lt_head;
    for (; i < manager->num_st_ref_bufs + manager->num_lt_ref_bufs; i++) {
        manager->def_dpb[i] = node->picture;
        node = node->prev_long;
    }
    return 0;
}

void H264(reset_ref_bufs)(DpbManager *manager, BufferPool *pool)
{
    int i;
    BufferStatus status;
    DpbInfo *info = manager->dpb_info;

    for (i = 0; i < MAX_REF_BUFS; i++) {
        if (info[i].used_as_ref) {
            info[i].used_as_ref = UNUSED_FOR_REF;
            info[i].lt_idx = NO_LONG_TERM_INDEX;
            info[i].prev_short = NULL;
            info[i].prev_long = NULL;
            info[i].picture = NULL;
            info[i].top.reference_info = UNUSED_FOR_REF;
            info[i].bottom.reference_info = UNUSED_FOR_REF;
            info[i].top.long_term_frame_idx = NO_LONG_TERM_INDEX;
            info[i].bottom.long_term_frame_idx = NO_LONG_TERM_INDEX;
            pool->state->params->in->buf_id = info[i].buf_id;
            pool->fxns->control(pool, BUFFER_RELEASE_REF, &status);
        }
    }
    manager->num_st_ref_bufs = 0;
    manager->num_lt_ref_bufs = 0;
    manager->st_head = NULL;
    manager->lt_head = NULL;
    manager->max_long_term_idx_plus1 = 0;
    manager->num_gaps = 0;
    for (i = 0; i < MAX_GAPS; i++) {
        manager->gaps_start[i] = INVALID_FRAME_NUM;
        manager->gaps_end[i] = 0;
        manager->gaps_per_seq[i] = 0;
    }
}

void H264(release_pics_in_dpb)(BufferPool *pool, unsigned char count)
{
    signed char i;
    BufferStatus status;

    for (i = 0; i < count; i++) {
        pool->state->params->in->buf_id = i;
        pool->fxns->control(pool, BUFFER_GET_STATUS, &status);
        if (pool->state->params->out->state != 2)
            pool->fxns->control(pool, BUFFER_RELEASE_REF, &status);
    }
}

int H264(insert_st_node)(DpbManager *manager, PictureBuffer *picture, unsigned char buf_id, int frame_num)
{
    int i;
    DpbInfo *info = manager->dpb_info;
    unsigned char picture_type = picture->picture_type;

    for (i = 0; i < MAX_REF_BUFS; i++) {
        if (info[i].picture == picture && info[i].used_as_ref) {
            info[i].bottom.reference_info = IS_SHORT_TERM;
            return 0;
        }
        if (info[i].used_as_ref == UNUSED_FOR_REF && info[i].top.reference_info == UNUSED_FOR_REF &&
            info[i].bottom.reference_info == UNUSED_FOR_REF)
            break;
    }
    if (i == MAX_REF_BUFS)
        H264(error)(ERROR_DPB_MANAGER, manager->decoder);
    info[i].picture = picture;
    info[i].prev_short = manager->st_head;
    info[i].buf_id = buf_id;
    info[i].used_as_ref = 1;
    info[i].lt_idx = NO_LONG_TERM_INDEX;
    info[i].frame_num = frame_num;
    info[i].picture->frame_num = frame_num;
    manager->st_head = info + i;
    manager->num_st_ref_bufs++;
    picture->is_short_term = IS_SHORT_TERM;
    if ((picture_type & 3) == FRAME_PICTURE) {
        info[i].used_as_ref = IS_SHORT_TERM;
        info[i].top.reference_info = IS_SHORT_TERM;
        info[i].bottom.reference_info = IS_SHORT_TERM;
    }
    if ((picture_type & 3) == TOP_FIELD)
        info[i].top.reference_info = IS_SHORT_TERM;
    if ((picture_type & 3) == BOTTOM_FIELD)
        info[i].bottom.reference_info = IS_SHORT_TERM;
    return 0;
}

void H264(insert_lt_node)(DpbManager *manager, DpbInfo *node, unsigned lt_idx, unsigned char field)
{
    unsigned char mark_top = 0;
    unsigned char mark_bottom = 0;

    if (field) {
        if (node->top.reference_info == IS_LONG_TERM && node->bottom.reference_info == IS_LONG_TERM) {
            if (node->lt_idx == lt_idx)
                mark_bottom = 1;
            else
                H264(error)(ERROR_DPB_MANAGER, manager->decoder);
        } else if (node->top.reference_info == IS_LONG_TERM)
            mark_top = 1;
        if (!(mark_top || mark_bottom))
            H264(error)(ERROR_DPB_MANAGER, manager->decoder);
    } else {
        node->top.reference_info = IS_LONG_TERM;
        node->bottom.reference_info = IS_LONG_TERM;
        node->top.long_term_frame_idx = lt_idx;
        node->bottom.long_term_frame_idx = lt_idx;
    }
    node->lt_idx = lt_idx;
    node->picture->long_term_frame_idx = lt_idx;
    node->used_as_ref = IS_LONG_TERM;
    if (manager->num_lt_ref_bufs > 0) {
        DpbInfo *next = manager->lt_head;

        if (lt_idx < next->lt_idx) {
            node->prev_long = next;
            manager->lt_head = node;
        } else {
            int i;
            DpbInfo *previous = next;

            next = next->prev_long;
            for (i = 1; i < manager->num_lt_ref_bufs; i++) {
                if (next->lt_idx > lt_idx)
                    break;
                previous = next;
                next = next->prev_long;
            }
            previous->prev_long = node;
            node->prev_long = next;
        }
    } else {
        manager->lt_head = node;
        node->prev_long = NULL;
    }
    node->picture->is_short_term = 0;
    if (!mark_bottom)
        manager->num_lt_ref_bufs++;
}

void H264(init_ref_bufs)(DpbManager *manager)
{
    int i;
    DpbInfo *info = manager->dpb_info;

    for (i = 0; i < MAX_REF_BUFS; i++) {
        info[i].used_as_ref = UNUSED_FOR_REF;
        info[i].lt_idx = NO_LONG_TERM_INDEX;
        info[i].prev_short = NULL;
        info[i].prev_long = NULL;
        info[i].picture = NULL;
        info[i].top.reference_info = UNUSED_FOR_REF;
        info[i].bottom.reference_info = UNUSED_FOR_REF;
        info[i].top.long_term_frame_idx = NO_LONG_TERM_INDEX;
        info[i].bottom.long_term_frame_idx = NO_LONG_TERM_INDEX;
    }
    manager->num_st_ref_bufs = 0;
    manager->num_lt_ref_bufs = 0;
    manager->st_head = NULL;
    manager->lt_head = NULL;
    manager->max_long_term_idx_plus1 = 0;
    manager->num_gaps = 0;
    manager->gaps_deleted = 0;
    for (i = 0; i < MAX_GAPS; i++) {
        manager->gaps_start[i] = INVALID_FRAME_NUM;
        manager->gaps_end[i] = 0;
        manager->gaps_per_seq[i] = 0;
    }
}

int H264(delete_lt_node)(DpbManager *manager, BufferPool *pool, unsigned lt_idx, unsigned char field, DpbInfo *insert)
{
    int status = 0;

    if (manager->num_lt_ref_bufs > 0) {
        int i;
        BufferStatus result;
        DpbInfo *next, *node = NULL;

        next = manager->lt_head;
        if (next->lt_idx == lt_idx) {
            node = next;
        } else {
            for (i = 1; i < manager->num_lt_ref_bufs; i++) {
                if (next->prev_long->lt_idx == lt_idx)
                    break;
                next = next->prev_long;
            }
            if (i == manager->num_lt_ref_bufs)
                status = 1;
            else
                node = next->prev_long;
        }
        if (status == 0) {
            if (field) {
                if (insert != node) {
                    unsigned char deleted = 0;

                    if (node->top.long_term_frame_idx == lt_idx) {
                        node->top.reference_info = UNUSED_FOR_REF;
                        node->top.long_term_frame_idx = NO_LONG_TERM_INDEX;
                        deleted = 1;
                    }
                    if (node->bottom.long_term_frame_idx == lt_idx) {
                        node->bottom.reference_info = UNUSED_FOR_REF;
                        node->bottom.long_term_frame_idx = NO_LONG_TERM_INDEX;
                        deleted = 1;
                    }
                    if (!deleted)
                        H264(error)(ERROR_DPB_MANAGER, manager->decoder);
                }
                node->used_as_ref = node->top.reference_info | node->bottom.reference_info;
            } else
                node->used_as_ref = UNUSED_FOR_REF;
            if (node->used_as_ref == UNUSED_FOR_REF) {
                if (node == manager->lt_head)
                    manager->lt_head = next->prev_long;
                node->lt_idx = NO_LONG_TERM_INDEX;
                node->top.reference_info = UNUSED_FOR_REF;
                node->bottom.reference_info = UNUSED_FOR_REF;
                pool->state->params->in->buf_id = node->buf_id;
                pool->fxns->control(pool, BUFFER_RELEASE_REF, &result);
                next->prev_long = node->prev_long;
                node->prev_long = NULL;
                manager->num_lt_ref_bufs--;
            }
        }
    }
    return status;
}

void H264(delete_st_node_or_make_lt)(DpbManager *manager, BufferPool *pool, int pic_num, unsigned lt_idx,
                                     unsigned char field)
{
    int i, min_frame_num;
    BufferStatus status;
    DpbInfo *next, *node, *previous;
    int frame_num = pic_num;
    unsigned char deleted = 0;
    unsigned char reference_type = 0xff;

    if (field) {
        frame_num = frame_num >> 1;
        if (lt_idx == NO_LONG_TERM_INDEX)
            reference_type = UNUSED_FOR_REF;
        else
            reference_type = IS_LONG_TERM;
    }
    next = manager->st_head;
    node = next;
    if (node->frame_num != frame_num) {
        min_frame_num = 0x7fffffff;
        for (i = 1; i < manager->num_st_ref_bufs; i++) {
            previous = next->prev_short;
            if (previous->frame_num < min_frame_num) {
                min_frame_num = previous->frame_num;
                node = previous;
            }
            if (previous->frame_num == frame_num)
                break;
            next = previous;
        }
        if (i == manager->num_st_ref_bufs) {
            if (manager->num_gaps) {
                unsigned char result = H264(delete_gap_frm_mmco)(manager, frame_num);

                if (!result)
                    return;
                H264(error)(ERROR_DPB_MANAGER, manager->decoder);
            } else
                H264(error)(ERROR_DPB_MANAGER, manager->decoder);
        } else
            node = next->prev_short;
    }
    if (field) {
        if (node->top.pic_num == pic_num) {
            node->top.reference_info = reference_type;
            node->top.long_term_frame_idx = lt_idx;
        } else if (node->bottom.pic_num == pic_num) {
            node->bottom.reference_info = reference_type;
            node->bottom.long_term_frame_idx = lt_idx;
        }
        node->used_as_ref = node->top.reference_info | node->bottom.reference_info;
    } else {
        node->used_as_ref = UNUSED_FOR_REF;
        node->top.reference_info = UNUSED_FOR_REF;
        node->bottom.reference_info = UNUSED_FOR_REF;
    }
    if (!(node->used_as_ref & IS_SHORT_TERM)) {
        if (node == manager->st_head)
            manager->st_head = next->prev_short;
        else
            next->prev_short = node->prev_short;
        manager->num_st_ref_bufs--;
        deleted = 1;
    }
    if (lt_idx == NO_LONG_TERM_INDEX) {
        if (deleted) {
            pool->state->params->in->buf_id = node->buf_id;
            pool->fxns->control(pool, BUFFER_RELEASE_REF, &status);
            node->prev_short = NULL;
        }
    } else {
        H264(delete_lt_node)(manager, pool, lt_idx, field, node);
        H264(insert_lt_node)(manager, node, lt_idx, field);
    }
}
