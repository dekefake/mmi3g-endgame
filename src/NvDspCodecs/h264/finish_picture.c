#include "h264_mb.h"

int fn_8091f2e8(H264Decoder *decoder);
void fn_80924700(H264Decoder *decoder, int frame_num);
void h264bp_release_current_buffer(H264Decoder *decoder);

void h264bp_finish_picture(H264Decoder *decoder, int idr, int frame_num)
{
    PictureState *picture;
    PicOrder *order;
    SliceHeader *slice = decoder->slice;
    int lsb;
    int msb;

    decoder->reference_marking_done = 1;
    decoder->slice_done = 1;
    picture = decoder->picture;
    if (!(picture->errors & 1)) {
        if (!slice->picture_released) {
            slice->picture_released = 1;
            decoder->mb_count = 0;
            h264bp_release_current_buffer(decoder);
        }
        fn_8091f2e8(decoder);
        order = &decoder->order;
        decoder->mb_count = 0;
        if (!idr && slice->nal_ref_idc)
            decoder->previous_ref_frame_num = slice->ref_frame_num;
        if (idr || slice->has_mmco5)
            decoder->previous_ref_frame_num = 0;
        if (decoder->active_sps->gaps_in_frame_num_value_allowed_flag)
            fn_80924700(decoder, frame_num);
        order[-1].unknown_14 = order->unknown_14;
        order[-1].unknown_1a = order->unknown_1a;
        order[-1].unknown_18 = slice->has_mmco5;
        if (slice->nal_ref_idc) {
            lsb = order->poc[0];
            msb = order->poc[1];
            order[-1].poc[0] = lsb;
            order[-1].poc[1] = msb;
            order[-1].poc[2] = order->poc[2];
            order[-1].poc[3] = order->poc[3];
            order[-1].poc[4] = order->poc[4];
            order[-1].unknown_19 = order->unknown_19;
        }
    } else {
        picture->errors ^= 1;
        h264bp_release_current_buffer(decoder);
    }
}
