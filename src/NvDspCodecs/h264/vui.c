#include "h264_sps.h"

int H264(parse_hrd)(HrdParameters *hrd, Bitstream *bits)
{
    unsigned char i;

    hrd->cpb_count = READ_UE(bits) + 1;
    hrd->bit_rate_scale = H264(read_bits)(bits, 4);
    hrd->cpb_size_scale = H264(read_bits)(bits, 4);
    for (i = 0; i < hrd->cpb_count; i++) {
        hrd->bit_rate_value[i] = READ_UE(bits) + 1;
        hrd->cpb_size_value[i] = READ_UE(bits) + 1;
        hrd->cbr_flag[i] = H264(read_bits)(bits, 1);
    }
    hrd->initial_cpb_removal_delay_length = H264(read_bits)(bits, 5) + 1;
    hrd->cpb_removal_delay_length = H264(read_bits)(bits, 5) + 1;
    hrd->dpb_output_delay_length = H264(read_bits)(bits, 5) + 1;
    hrd->time_offset_length = H264(read_bits)(bits, 5);
    return 0;
}

int H264(parse_vui)(VuiParameters *vui, Bitstream *bits)
{
    unsigned char present;

    present = H264(read_bits)(bits, 1);
    if (present) {
        unsigned char aspect_ratio_idc = H264(read_bits)(bits, 8);

        vui->aspect_ratio_idc = aspect_ratio_idc;
        if (aspect_ratio_idc == 255) {
            vui->sar_width = H264(read_bits)(bits, 16);
            vui->sar_height = H264(read_bits)(bits, 16);
        }
    }
    present = H264(read_bits)(bits, 1);
    if (present)
        vui->overscan_appropriate_flag = H264(read_bits)(bits, 1);
    present = H264(read_bits)(bits, 1);
    if (present) {
        vui->video_format = H264(read_bits)(bits, 3);
        vui->video_full_range_flag = H264(read_bits)(bits, 1);
        present = H264(read_bits)(bits, 1);
        if (present) {
            vui->colour_primaries = H264(read_bits)(bits, 8);
            vui->transfer_characteristics = H264(read_bits)(bits, 8);
            vui->matrix_coefficients = H264(read_bits)(bits, 8);
        }
    }
    present = H264(read_bits)(bits, 1);
    if (present) {
        vui->chroma_sample_loc_type_top_field = READ_UE(bits);
        vui->chroma_sample_loc_type_bottom_field = READ_UE(bits);
    }
    present = H264(read_bits)(bits, 1);
    if (present) {
        vui->num_units_in_tick = H264(read_bits)(bits, 32);
        vui->time_scale = H264(read_bits)(bits, 32);
        vui->fixed_frame_rate_flag = H264(read_bits)(bits, 1);
    }
#ifndef H264_MAIN
    else
        vui->fixed_frame_rate_flag = 0;
#endif
    present = H264(read_bits)(bits, 1);
    vui->nal_hrd_parameters_present_flag = present;
    if (present)
        H264(parse_hrd)(&vui->nal_hrd, bits);
    present = H264(read_bits)(bits, 1);
    vui->vcl_hrd_parameters_present_flag = present;
    if (present)
        H264(parse_hrd)(&vui->vcl_hrd, bits);
    if (vui->nal_hrd_parameters_present_flag || present)
        vui->low_delay_hrd_flag = H264(read_bits)(bits, 1);
    vui->pic_struct_present_flag = H264(read_bits)(bits, 1);
    present = H264(read_bits)(bits, 1);
    if (present) {
        vui->motion_vectors_over_pic_boundaries_flag = H264(read_bits)(bits, 1);
        vui->max_bytes_per_pic_denom = READ_UE(bits);
        vui->max_bits_per_mb_denom = READ_UE(bits);
        vui->log2_max_mv_length_horizontal = READ_UE(bits);
        vui->log2_max_mv_length_vertical = READ_UE(bits);
        vui->num_reorder_frames = READ_UE(bits);
        vui->max_dec_frame_buffering = READ_UE(bits);
    }
    return 0;
}
