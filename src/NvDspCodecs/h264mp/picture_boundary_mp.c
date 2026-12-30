#define H264_MAIN
#include "../h264/h264_codec.h"
#include "../h264/h264_dpb.h"
#include "../h264/h264_error.h"
#include "h264mp_types.h"

void h264mp_renumber_pending(H264Decoder *decoder)
{
    PocBufferId *map = (PocBufferId *)decoder->poc_buf_id_map;
    PocBufferId sorted[MAX_REF_BUFS];
    int count = decoder->num_pending;
    int i, j, lowest, index = -1;

    for (i = 0; i < MAX_REF_BUFS; i++)
        sorted[i].buf_id = -1;
    for (i = 0; i < count; i++) {
        lowest = 0x7fffffff;
        for (j = 0; j < MAX_PENDING; j++) {
            if (map[j].buf_id != -1 && map[j].poc < lowest) {
                lowest = map[j].poc;
                index = j;
                sorted[i].buf_id = map[j].buf_id;
                sorted[i].poc = lowest;
            }
        }
        map[index].buf_id = -1;
        map[index].poc = 0x7fffffff;
    }
    for (i = 0; i < count; i++) {
        map[i].buf_id = sorted[i].buf_id;
        map[i].poc = 0x80000000 + i;
    }
    decoder->poc_offset = 0;
}

int h264mp_frames_for_level(int level)
{
    switch (level) {
    case 10:
        return 4;
    case 11:
        return 3;
    case 12:
    case 13:
    case 20:
    case 21:
        return 6;
    case 22:
    case 30:
        return 5;
    default:
        return 16;
    }
}

#include "../h264/picture_boundary.c"

int fn_808fa110(H264Decoder *decoder)
{
    return 0;
}

void fn_808fa258(H264Decoder *decoder, int size, unsigned char field_shift)
{
}

int h264mp_max_dpb_frames(const SequenceParameterSet *sps, H264Decoder *decoder)
{
    int level = (signed char)sps->level_idc;
    int size = 3110400;
    int frames;

    level = level < 30 ? 30 : level;
    level = 30 < level ? 30 : level;
    level = level > 30 ? 30 : level;
    switch (level) {
    case 10:
    case 11:
    case 12:
    case 13:
    case 20:
    case 21:
    case 22:
    case 30:
    case 31:
    case 32:
    case 40:
    case 41:
    case 42:
    case 50:
    case 51:
        break;
    default:
        H264(error)(ERROR_LEVEL, decoder);
        break;
    }
    frames = size / (sps->width_in_mbs * (sps->height_in_mbs << (1 - sps->frame_mbs_only_flag))) / 384;
    if (frames >= 16)
        frames = 16;
    return frames;
}

void h264mp_wrap_frame_nums(H264Decoder *decoder)
{
    SequenceParameterSet *sps = decoder->active_sps;
    DpbManager *dpb = decoder->dpb;
    int frame_num = decoder->frame->frame_num;
    int max_frame_num = sps->max_frame_num_mask + 1;
    DpbInfo *node = dpb->st_head;
    int i, number;

    for (i = 0; i < dpb->num_st_ref_bufs; i++) {
        PictureBuffer *picture = node->picture;

        number = picture->frame_num;
        if (number > frame_num)
            number = picture->frame_num - max_frame_num;
        node->frame_num = number;
        picture->long_term_frame_idx = NO_LONG_TERM_INDEX;
        node = node->prev_short;
    }
}

void h264mp_output_next(H264Decoder *decoder)
{
    BufferPool *pool;
    BufferStatus status;
    PocBufferId *map = (PocBufferId *)decoder->poc_buf_id_map;
    signed char delay = decoder->output_delay;
    int i, lowest, id = -1, index = -1;

    if (decoder->num_pending >= delay) {
        pool = decoder->buffers;
        lowest = 0x7fffffff;
        for (i = 0; i < MAX_PENDING; i++) {
            if (map[i].buf_id != -1 && map[i].buf_id != NO_BUFFER && map[i].poc < lowest) {
                lowest = map[i].poc;
                id = map[i].buf_id;
                index = i;
            }
        }
        if (index != -1 && id != NO_BUFFER) {
            pool->state->params->in->buf_id = id;
            decoder->display_order++;
            pool->state->params->in->display_order = decoder->display_order;
            pool->fxns->control(pool, BUFFER_SET_DISPLAY_ORDER, &status);
            pool->fxns->control(pool, BUFFER_RELEASE_REF, &status);
            map[index].buf_id = -1;
            map[index].poc = 0x7fffffff;
            map[index].frame_num = 0;
            decoder->num_pending--;
        }
    }
}

void h264mp_flush_output(H264Decoder *decoder)
{
    PocBufferId *map = (PocBufferId *)decoder->poc_buf_id_map;
    BufferPool *pool;
    BufferStatus status;
    int i, j, lowest, id = -1, index = -1;

    h264mp_release_gap_entries(decoder);
    pool = decoder->buffers;
    for (i = 0; i < decoder->num_pending; i++) {
        lowest = 0x7fffffff;
        for (j = 0; j < MAX_PENDING; j++) {
            if (map[j].buf_id != -1 && map[j].poc < lowest) {
                lowest = map[j].poc;
                id = map[j].buf_id;
                index = j;
            }
        }
        if (id != NO_BUFFER) {
            pool->state->params->in->buf_id = id;
            decoder->display_order++;
            pool->state->params->in->display_order = decoder->display_order;
            pool->fxns->control(pool, BUFFER_SET_DISPLAY_ORDER, &status);
            pool->fxns->control(pool, BUFFER_RELEASE_REF, &status);
        }
        map[index].buf_id = -1;
        map[index].poc = 0x7fffffff;
        map[index].frame_num = 0;
    }
    decoder->num_pending = 0;
    decoder->poc_offset += decoder->max_poc + 1;
    decoder->max_poc = 0;
}

unsigned char h264mp_is_new_picture(unsigned short frame_num, unsigned char nal_ref_idc, const PicOrder *order,
                                    const PicOrder *previous_order, const MainSliceHeader *previous,
                                    unsigned char pic_order_cnt_type, unsigned char nal_unit_type, int idr_pic_id,
                                    unsigned char field_pic_flag, unsigned char bottom_field_flag)
{
    unsigned char frame_num_changed = 0;
    unsigned char field_changed = 0;
    unsigned char bottom_changed = 0;
    unsigned char reference_changed = 0;
    unsigned char order_changed = 0;
    unsigned char delta_changed = 0;
    unsigned char idr_pic_changed = 0;

    frame_num_changed = previous->frame_num != frame_num;
    field_changed = previous->field_pic_flag != field_pic_flag;
    if (field_pic_flag && previous->field_pic_flag)
        bottom_changed = previous->bottom_field_flag != bottom_field_flag;
    reference_changed = (nal_ref_idc == 0 && previous->nal_ref_idc) || (nal_ref_idc && previous->nal_ref_idc == 0);
    if (frame_num_changed == 0) {
        if (pic_order_cnt_type == 0 && previous->pic_order_cnt_type == 0)
            order_changed = order->pic_order_cnt_lsb != previous_order->pic_order_cnt_lsb ||
                            order->delta_pic_order_cnt_bottom != previous_order->delta_pic_order_cnt_bottom;
        if (pic_order_cnt_type == 1 && previous->pic_order_cnt_type == 1)
            delta_changed = order->delta_pic_order_cnt[0] != previous_order->delta_pic_order_cnt[0] ||
                            order->delta_pic_order_cnt[1] != previous_order->delta_pic_order_cnt[1];
    }
    if (nal_unit_type == 5 && previous->nal_unit_type == 5)
        idr_pic_changed = idr_pic_id != previous->idr_pic_id;
    return frame_num_changed + field_changed + bottom_changed + reference_changed + order_changed + delta_changed +
           idr_pic_changed;
}
