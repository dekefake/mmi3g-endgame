#include "h264_dpb.h"
#include "h264_error.h"
#include "h264_mb.h"

#define READ_UE_AT() h264bp_read_exp_golomb(&decoder->bits->position, 0, &position, EXP_GOLOMB_UE, position, data)
#define READ_SE_AT() h264bp_read_exp_golomb(&decoder->bits->position, 0, &position, EXP_GOLOMB_SE, position, data)

unsigned char fn_8092b018(unsigned value);
void fn_8092a520(H264Decoder *decoder, PictureParameterSet *pps, SliceHeader *slice);
void fn_80929c40(H264Decoder *decoder);

int h264bp_i_slice_data(H264Decoder *decoder, int first_mb)
{
    unsigned size;
    unsigned *data = decoder->bits->data;
    SliceHeader *slice = decoder->slice;
    unsigned position = decoder->bits->position;
    PictureParameterSet *pps = decoder->pps;
    unsigned char idc;
    unsigned char length;

    if (slice->nal_ref_idc) {
        if (decoder->marking->valid == 0)
            decoder->marking_bits = h264bp_dec_ref_pic_marking(decoder);
        else
            decoder->bits->position += decoder->marking_bits;
    }
    position = decoder->bits->position;
    slice->qp = READ_SE_AT() + pps->pic_init_qp;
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
        length = fn_8092b018(size);
        slice->slice_group_change_cycle = h264bp_read_bits(decoder->bits, length);
        fn_8092a520(decoder, pps, slice);
    }
    if (NULL == decoder->ref_lists[0]) {
        fn_80929c40(decoder);
        if (decoder->slice->ref_pic_list_reordering_flag)
            decoder->ref_lists[0] = decoder->dpb->default_list[0];
    }
    h264bp_decode_i_mbs(decoder, slice, first_mb);
    return 0;
}
