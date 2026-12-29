#include "h264_dpb.h"
#include "h264_error.h"
#include "h264_mb.h"

#define READ_LOCAL_UE() h264bp_read_exp_golomb(&bits->position, 0, &position, EXP_GOLOMB_UE, position, data)
#define READ_LOCAL_SE() h264bp_read_exp_golomb(&bits->position, 0, &position, EXP_GOLOMB_SE, position, data)
#define READ_UE_AT() h264bp_read_exp_golomb(&decoder->bits->position, 0, &position, EXP_GOLOMB_UE, position, data)
#define READ_SE_AT() h264bp_read_exp_golomb(&decoder->bits->position, 0, &position, EXP_GOLOMB_SE, position, data)

unsigned char h264bp_bit_length(unsigned value);
void h264bp_update_slice_group_map(H264Decoder *decoder, PictureParameterSet *pps, SliceHeader *slice);
void h264bp_init_default_list(H264Decoder *decoder);
void h264bp_fill_default_list(H264Decoder *decoder);

int h264bp_p_slice_data(H264Decoder *decoder, int first_mb)
{
    Bitstream *bits = decoder->bits;
    PictureParameterSet *pps = decoder->pps;
    SliceHeader *slice = decoder->slice;
    unsigned *data = bits->data;
    unsigned position = bits->position;
    unsigned size;
    unsigned rate;
    unsigned short width;
    unsigned short height;
    int *id;
    unsigned char reordering;
    unsigned char idc;
    signed char i;

    decoder->mb_skip_run = 0;
    decoder->previous_mb_skipped = -1;
    slice->num_ref_idx_override_flag = h264bp_read_bit(bits);
    slice->num_ref_idx_active[0] = decoder->pps->num_ref_idx_active[0];
    if (slice->num_ref_idx_override_flag) {
        position = bits->position;
        slice->num_ref_idx_active[0] = READ_LOCAL_UE() + 1;
    }
    if (slice->num_ref_idx_active[0] == 0 || slice->num_ref_idx_active[0] > 16)
        h264bp_error(24, decoder);
    reordering = h264bp_read_bit(bits);
    if (decoder->slice_done || ((decoder->slice_type != decoder->slice->slice_type) & !decoder->slice_type_seen) ||
        slice->num_ref_idx_active[0] != decoder->num_ref_idx_active)
        h264bp_fill_default_list(decoder);
    if (decoder->slice_type_seen & decoder->slice_done)
        decoder->slice_done = 0;
    if (reordering) {
        decoder->num_ref_idx_active = slice->num_ref_idx_active[0];
        decoder->ref_lists[0] = decoder->dpb->ref_list[0];
        if ((signed char)h264bp_ref_list_reordering(decoder, 0) == -1)
            h264bp_error(25, decoder);
        decoder->ref_lists[0] = decoder->dpb->ref_list[0];
    } else {
        decoder->ref_lists[0] = decoder->dpb->default_list[0];
    }
    id = decoder->reference_ids;
    *id++ = 0;
    for (i = 0; i < slice->num_ref_idx_active[0]; i++)
        *id++ = *(int *)decoder->ref_lists[0][i];
    decoder->slice->unknown_60 = 0;
    if (slice->nal_ref_idc) {
        if (decoder->marking->valid == 0)
            decoder->marking_bits = h264bp_dec_ref_pic_marking(decoder);
        else
            bits->position += decoder->marking_bits;
    }
    position = bits->position;
    slice->qp = pps->pic_init_qp + READ_LOCAL_SE();
    if (slice->qp >= 52)
        h264bp_error(30, decoder);
    if (pps->deblocking_filter_control_present_flag == 1) {
        idc = READ_LOCAL_UE();
        if (idc > 2)
            h264bp_error(45, decoder);
        slice->disable_deblocking_filter_idc = idc;
        if (idc != 1) {
            slice->alpha_offset = READ_LOCAL_SE() * 2;
            if (slice->alpha_offset > 12)
                h264bp_error(45, decoder);
            slice->beta_offset = READ_LOCAL_SE() * 2;
            if (slice->beta_offset > 12)
                h264bp_error(45, decoder);
        } else {
            slice->alpha_offset = 0;
            slice->beta_offset = 0;
        }
    } else {
        slice->disable_deblocking_filter_idc = 0;
        slice->alpha_offset = 0;
        slice->beta_offset = 0;
    }
    if (pps->num_slice_groups >= 2 && pps->slice_group_map_type >= 3 && pps->slice_group_map_type < 6) {
        rate = pps->slice_group_change_rate;
        height = decoder->height_in_mbs;
        width = decoder->width_in_mbs;
        size = height * width / rate + (height * width % rate != 0) + 1;
        slice->slice_group_change_cycle = h264bp_read_bits(decoder->bits, h264bp_bit_length(size));
        h264bp_update_slice_group_map(decoder, pps, slice);
    }
    h264bp_decode_p_mbs(decoder, slice, first_mb);
    return 0;
}

int h264bp_i_slice_data(H264Decoder *decoder, int first_mb)
{
    unsigned size;
    unsigned *data = decoder->bits->data;
    SliceHeader *slice = decoder->slice;
    unsigned position = decoder->bits->position;
    PictureParameterSet *pps = decoder->pps;
    unsigned char idc;

    if (slice->nal_ref_idc) {
        if (decoder->marking->valid == 0)
            decoder->marking_bits = h264bp_dec_ref_pic_marking(decoder);
        else
            decoder->bits->position += decoder->marking_bits;
    }
    position = decoder->bits->position;
    slice->qp = pps->pic_init_qp + READ_SE_AT();
    if (slice->qp >= 52)
        h264bp_error(30, decoder);
    if (pps->deblocking_filter_control_present_flag == 1) {
        idc = READ_UE_AT();
        if (idc > 2)
            h264bp_error(45, decoder);
        slice->disable_deblocking_filter_idc = idc;
        if (idc != 1) {
            slice->alpha_offset = READ_SE_AT() * 2;
            if (slice->alpha_offset > 12)
                h264bp_error(45, decoder);
            slice->beta_offset = READ_SE_AT() * 2;
            if (slice->beta_offset > 12)
                h264bp_error(45, decoder);
        } else {
            slice->alpha_offset = 0;
            slice->beta_offset = 0;
        }
    } else {
        slice->disable_deblocking_filter_idc = 0;
        slice->alpha_offset = 0;
        slice->beta_offset = 0;
    }
    if (pps->num_slice_groups >= 2 && pps->slice_group_map_type >= 3 && pps->slice_group_map_type < 6) {
        unsigned rate = pps->slice_group_change_rate;
        unsigned short height = decoder->height_in_mbs;
        unsigned short width = decoder->width_in_mbs;

        size = height * width / rate + (height * width % rate != 0) + 1;
        slice->slice_group_change_cycle = h264bp_read_bits(decoder->bits, h264bp_bit_length(size));
        h264bp_update_slice_group_map(decoder, pps, slice);
    }
    if (decoder->ref_lists[0] == NULL) {
        h264bp_init_default_list(decoder);
        if (decoder->slice->default_list_size)
            decoder->ref_lists[0] = decoder->dpb->default_list[0];
    }
    h264bp_decode_i_mbs(decoder, slice, first_mb);
    return 0;
}
