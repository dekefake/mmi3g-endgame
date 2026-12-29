#include "mpeg2_decoder.h"

static __inline void output_frame(Mpeg2Decoder *decoder)
{
    mpeg2_output_frame(decoder->buffers, decoder->current, decoder->forward, decoder->picture_coding_type,
                       &decoder->display_state, decoder->horizontal_size, decoder->vertical_size);
}


void mpeg2_update_quantiser_matrices(Mpeg2Decoder *decoder)
{
    short *intra = decoder->intra_scale;
    short *non_intra = decoder->non_intra_scale;
    const unsigned char *scan = decoder->tables->zigzag_to_alternate_scan;
    int i;

    for (i = 0; i < 64; i++) {
        if (decoder->alternate_scan) {
            intra[scan[i]] = decoder->intra_quantiser_matrix[i];
            non_intra[scan[i]] = decoder->non_intra_quantiser_matrix[i];
        } else {
            intra[i] = decoder->intra_quantiser_matrix[i];
            non_intra[i] = decoder->non_intra_quantiser_matrix[i];
        }
    }
    decoder->current_intra_scale = intra;
    decoder->current_non_intra_scale = non_intra;
    if (decoder->progressive_sequence)
        decoder->interlaced_frame = 0;
    else if (!decoder->progressive_frame && decoder->picture_structure == FRAME_PICTURE)
        decoder->interlaced_frame = 1;
    else
        decoder->interlaced_frame = 0;
}

void mpeg2_show_frame(Mpeg2Decoder *decoder)
{
    mpeg2_output_frame(decoder->buffers, decoder->current, decoder->forward, decoder->picture_coding_type,
                       &decoder->display_state, decoder->horizontal_size, decoder->vertical_size);
    decoder->frame_shown = 1;
}

void mpeg2_show_field(Mpeg2Decoder *decoder)
{
    decoder->second_field = (decoder->second_field ^ (decoder->picture_structure != FRAME_PICTURE)) & 1;
    if (decoder->picture_structure == FRAME_PICTURE)
        output_frame(decoder);
    else if (!decoder->second_field)
        output_frame(decoder);
    decoder->frame_shown = 1;
}

void mpeg2_video_slices(Mpeg2Decoder *decoder)
{
    if (decoder->is_mpeg2)
        mpeg2_update_quantiser_matrices(decoder);
    mpeg2_decode_slices(decoder);
    if (!decoder->is_mpeg2)
        mpeg2_show_frame(decoder);
    else
        mpeg2_show_field(decoder);
}

int mpeg2_video_picture_end(Mpeg2Decoder *decoder, Mpeg2Output *output)
{
    Mpeg2Bits *bits = decoder->bits;
    Mpeg2PictureInfo *info;

    decoder->previous_coding_type = decoder->picture_coding_type;
    output->consumed = (bits->position + 7) >> 3;
    decoder_dma_wait(decoder->dma.bitstream);
    info = &decoder->current->picture.info;
    info->fields = 2;
    if (decoder->picture_structure != FRAME_PICTURE && decoder->second_field)
        info->fields = 1;
    if (decoder->dma_failed == 1) {
        info->corrupt = 1;
        mpeg2_longjmp(decoder, 2);
    } else if (bits->position < bits->size && mpeg2_show_bits(bits, 32) == SEQUENCE_END_CODE) {
        mpeg2_skip_bits(bits, 32, decoder);
        output->consumed = (bits->position + 7) >> 3;
        mpeg2_output_last_frame(decoder);
        memset(decoder->sequence_info, 0, 20);
        memset(decoder->user_data_info, 0, 20);
        decoder->sequence_valid = 0;
        mpeg2_longjmp(decoder, 255);
    } else if (decoder->error) {
        decoder->current->picture.info.corrupt = 1;
        mpeg2_longjmp(decoder, 0);
    } else
        mpeg2_longjmp(decoder, 0);
    return 0;
}

void mpeg2_sequence_header(Mpeg2Decoder *decoder)
{
    unsigned short *non_intra = decoder->non_intra_quantiser_matrix;
    unsigned short *intra = decoder->intra_quantiser_matrix;
    Mpeg2Bits *bits = decoder->bits;
    unsigned value;
    unsigned char i;

    mpeg2_skip_bits(bits, 32, decoder);
    value = mpeg2_get_bits(bits, 32, decoder);
    decoder->horizontal_size = value >> 20;
    decoder->vertical_size = (value >> 8) & 0xfff;
    decoder->aspect_ratio_information = (value >> 4) & 15;
    decoder->frame_rate_code = value & 15;
    decoder->bit_rate = mpeg2_get_bits(bits, 18, decoder);
    if (mpeg2_get_bit(bits, decoder) != 1)
        mpeg2_longjmp(decoder, 12);
    value = mpeg2_get_bits(bits, 12, decoder);
    decoder->vbv_buffer_size = (value >> 2) & 0x3ff;
    decoder->constrained_parameters_flag = (value >> 1) & 1;
    if (!(decoder->horizontal_size && decoder->vertical_size))
        mpeg2_longjmp(decoder, 16);
    if (decoder->aspect_ratio_information == 0)
        mpeg2_longjmp(decoder, 28);
    else if (decoder->is_mpeg2) {
        if (decoder->aspect_ratio_information == 0 || decoder->aspect_ratio_information >= 4)
            decoder->error = 37;
    } else if (decoder->aspect_ratio_information == 15)
        decoder->error = 37;
    decoder->load_intra_quantiser_matrix = value & 1;
    if (decoder->load_intra_quantiser_matrix) {
        intra[0] = mpeg2_get_bits(bits, 8, decoder);
        if (intra[0] != 8) {
            intra[0] = 8;
            decoder->error = 23;
        }
        for (i = 1; i < 64; i++) {
            intra[i] = mpeg2_get_bits(bits, 8, decoder);
            if (intra[i] == 0)
                mpeg2_longjmp(decoder, 23);
        }
    } else {
        const unsigned char *matrix = decoder->tables->default_intra_matrix;

        for (i = 0; i < 64; i++)
            intra[i] = matrix[i];
    }
    decoder->load_non_intra_quantiser_matrix = mpeg2_get_bit(bits, decoder);
    if (decoder->load_non_intra_quantiser_matrix) {
        for (i = 0; i < 64; i++) {
            non_intra[i] = mpeg2_get_bits(bits, 8, decoder);
            if (non_intra[i] == 0)
                mpeg2_longjmp(decoder, 23);
        }
    } else {
        for (i = 0; i < 64; i++)
            non_intra[i] = 16;
    }
    mpeg2_next_start_code(bits, decoder, &decoder->error);
}

void mpeg2_skip_extension_and_user_data(Mpeg2Decoder *decoder)
{
    Mpeg2Bits *bits = decoder->bits;
    int code;

    while ((code = mpeg2_show_bits(bits, 32)) == EXTENSION_START_CODE || code == USER_DATA_START_CODE) {
        mpeg2_skip_bits(bits, 32, decoder);
        while (mpeg2_show_bits(bits, 24) != 1)
            mpeg2_skip_bits(bits, 8, decoder);
        mpeg2_next_start_code(bits, decoder, &decoder->error);
    }
}

void mpeg2_sequence_extension(Mpeg2Decoder *decoder)
{
    int value;
    Mpeg2Bits *bits = decoder->bits;

    mpeg2_skip_bits(bits, 32, decoder);
    decoder->sequence_extension_identifier = mpeg2_get_bits(bits, 4, decoder);
    value = mpeg2_get_bits(bits, 8, decoder);
    if ((value >> 7) & 1)
        mpeg2_longjmp(decoder, 8);
    decoder->profile = (value >> 4) & 7;
    decoder->level = value & 15;
    if (decoder->profile < 4 || decoder->level < 8)
        decoder->error = 8;
    decoder->progressive_sequence = mpeg2_get_bit(bits, decoder);
    decoder->chroma_format = mpeg2_get_bits(bits, 2, decoder);
    if (decoder->chroma_format != 1)
        mpeg2_longjmp(decoder, 9);
    decoder->horizontal_size += mpeg2_get_bits(bits, 2, decoder) << 12;
    decoder->display_width = decoder->horizontal_size + (decoder->horizontal_size & 1);
    decoder->horizontal_size = (decoder->horizontal_size + 15) & ~15;
    decoder->vertical_size += mpeg2_get_bits(bits, 2, decoder) << 12;
    decoder->display_height = decoder->vertical_size + (decoder->vertical_size & 1);
    if (decoder->progressive_sequence)
        decoder->vertical_size = (decoder->vertical_size + 15) & ~15;
    else
        decoder->vertical_size = (decoder->vertical_size + 31) & ~31;
    decoder->mb_width = decoder->horizontal_size >> 4;
    decoder->mb_height = decoder->vertical_size >> 4;
    decoder->bit_rate_extension = mpeg2_get_bits(bits, 12, decoder);
    if (mpeg2_get_bit(bits, decoder) != 1)
        mpeg2_longjmp(decoder, 12);
    value = mpeg2_get_bits(bits, 16, decoder);
    decoder->vbv_buffer_size_extension = (value >> 8) & 0xff;
    decoder->low_delay = (value >> 7) & 1;
    decoder->frame_rate_extension_n = (value >> 5) & 3;
    decoder->frame_rate_extension_d = value & 31;
    mpeg2_next_start_code(bits, decoder, &decoder->error);
}

void mpeg2_group_of_pictures_header(Mpeg2Decoder *decoder)
{
    Mpeg2Bits *bits = decoder->bits;
    unsigned value;

    mpeg2_skip_bits(bits, 32, decoder);
    value = mpeg2_get_bits(bits, 27, decoder);
    decoder->time_code = (value >> 2) & 0x1ffffff;
    decoder->closed_gop = (value >> 1) & 1;
    decoder->broken_link = value & 1;
    mpeg2_next_start_code(bits, decoder, &decoder->error);
}

void mpeg2_picture_header(Mpeg2Decoder *decoder, int new_group)
{
    unsigned short temporal_reference;
    Mpeg2Bits *bits = decoder->bits;

    mpeg2_skip_bits(bits, 32, decoder);
    temporal_reference = decoder->temporal_reference;
    decoder->temporal_reference = mpeg2_get_bits(bits, 10, decoder);
    if (decoder->second_field && temporal_reference != decoder->temporal_reference)
        mpeg2_finish_field(decoder);
    decoder->picture_coding_type = mpeg2_get_bits(bits, 3, decoder) - 1;
    if (decoder->is_mpeg2 && decoder->picture_coding_type > B_PICTURE) {
        decoder->picture_coding_type = decoder->previous_coding_type;
        mpeg2_longjmp(decoder, 20);
    } else if (decoder->picture_coding_type >= 4) {
        decoder->picture_coding_type = decoder->previous_coding_type;
        mpeg2_longjmp(decoder, 20);
    }
    if ((decoder->skip_mode == 2 || (decoder->skip_mode >= 5 && decoder->skip_mode <= 7)) &&
        decoder->picture_coding_type == B_PICTURE)
        mpeg2_longjmp(decoder, 15);
    decoder->vbv_delay = mpeg2_get_bits(bits, 16, decoder);
    if (decoder->picture_coding_type == P_PICTURE || decoder->picture_coding_type == B_PICTURE) {
        decoder->full_pel_forward_vector = mpeg2_get_bit(bits, decoder);
        decoder->forward_f_code = mpeg2_get_bits(bits, 3, decoder);
    }
    if (decoder->picture_coding_type == B_PICTURE) {
        decoder->full_pel_backward_vector = mpeg2_get_bit(bits, decoder);
        decoder->backward_f_code = mpeg2_get_bits(bits, 3, decoder);
    }
    if (decoder->picture_coding_type == I_PICTURE)
        decoder->decode_picture = mpeg2_decode_i_picture;
    else if (decoder->picture_coding_type == P_PICTURE)
        decoder->decode_picture = mpeg2_decode_p_picture;
    else if (decoder->picture_coding_type == B_PICTURE)
        decoder->decode_picture = mpeg2_decode_b_picture;
    if (!decoder->is_mpeg2) {
        if (decoder->picture_coding_type == D_PICTURE)
            decoder->decode_picture = mpeg2_decode_d_picture;
        decoder->f_code[0][0] = decoder->f_code[0][1] = decoder->forward_f_code;
        decoder->f_code[1][0] = decoder->f_code[1][1] = decoder->backward_f_code;
    }
    while (mpeg2_show_bits(bits, 1) == 1) {
        decoder->extra_bit_picture = mpeg2_get_bit(bits, decoder);
        if (!decoder->extra_bit_picture)
            mpeg2_longjmp(decoder, 11);
        decoder->extra_information_picture = mpeg2_get_bits(bits, 8, decoder);
    }
    decoder->extra_bit_picture = mpeg2_get_bit(bits, decoder);
    if (decoder->extra_bit_picture)
        mpeg2_longjmp(decoder, 13);
    mpeg2_next_start_code(bits, decoder, &decoder->error);
}

void mpeg2_itu_t_extension(Mpeg2Decoder *decoder)
{
    mpeg2_skip_bits(decoder->bits, 4, decoder);
    mpeg2_next_start_code(decoder->bits, decoder, &decoder->error);
}

void mpeg2_camera_parameters_extension(Mpeg2Decoder *decoder)
{
    mpeg2_skip_bits(decoder->bits, 377, decoder);
    mpeg2_next_start_code(decoder->bits, decoder, &decoder->error);
}

void mpeg2_picture_temporal_scalable_extension(Mpeg2Decoder *decoder)
{
    mpeg2_longjmp(decoder, 10);
}

void mpeg2_picture_spatial_scalable_extension(Mpeg2Decoder *decoder)
{
    mpeg2_longjmp(decoder, 10);
}

void mpeg2_picture_display_extension(Mpeg2Decoder *decoder)
{
    Mpeg2Bits *bits = decoder->bits;
    short offsets;

    mpeg2_skip_bits(bits, 4, decoder);
    if (decoder->progressive_sequence) {
        if (decoder->repeat_first_field)
            offsets = decoder->top_field_first + 2;
        else
            offsets = 1;
    } else {
        if (decoder->picture_structure == FRAME_PICTURE)
            offsets = decoder->repeat_first_field + 2;
        else
            offsets = 1;
    }
    while (offsets--) {
        mpeg2_get_bits(bits, 16, decoder);
        if (mpeg2_get_bit(bits, decoder) != 1)
            mpeg2_longjmp(decoder, 12);
        mpeg2_get_bits(bits, 16, decoder);
        if (mpeg2_get_bit(bits, decoder) != 1)
            mpeg2_longjmp(decoder, 12);
    }
    mpeg2_next_start_code(bits, decoder, &decoder->error);
}

void mpeg2_sequence_scalable_extension(Mpeg2Decoder *decoder)
{
    mpeg2_longjmp(decoder, 10);
}

void mpeg2_copyright_extension(Mpeg2Decoder *decoder)
{
    Mpeg2Bits *bits = decoder->bits;

    decoder->extension_start_code_identifier = mpeg2_get_bits(bits, 4, decoder);
    mpeg2_get_bit(bits, decoder);
    mpeg2_get_bits(bits, 8, decoder);
    mpeg2_get_bit(bits, decoder);
    mpeg2_get_bits(bits, 7, decoder);
    if (mpeg2_get_bit(bits, decoder) != 1)
        mpeg2_longjmp(decoder, 12);
    mpeg2_get_bits(bits, 20, decoder);
    if (mpeg2_get_bit(bits, decoder) != 1)
        mpeg2_longjmp(decoder, 12);
    mpeg2_get_bits(bits, 22, decoder);
    if (mpeg2_get_bit(bits, decoder) != 1)
        mpeg2_longjmp(decoder, 12);
    mpeg2_get_bits(bits, 22, decoder);
    mpeg2_next_start_code(bits, decoder, &decoder->error);
}

void mpeg2_quant_matrix_extension(Mpeg2Decoder *decoder)
{
    unsigned short *intra = decoder->intra_quantiser_matrix;
    unsigned short *non_intra = decoder->non_intra_quantiser_matrix;
    Mpeg2Bits *bits = decoder->bits;
    unsigned char i;

    decoder->extension_start_code_identifier = mpeg2_get_bits(bits, 4, decoder);
    if (mpeg2_get_bit(bits, decoder)) {
        intra[0] = mpeg2_get_bits(bits, 8, decoder);
        if (intra[0] != 8) {
            intra[0] = 8;
            decoder->error = 23;
        }
        for (i = 1; i < 64; i++) {
            intra[i] = mpeg2_get_bits(bits, 8, decoder);
            if (intra[i] == 0)
                mpeg2_longjmp(decoder, 23);
        }
    }
    if (mpeg2_get_bit(bits, decoder)) {
        for (i = 0; i < 64; i++) {
            non_intra[i] = mpeg2_get_bits(bits, 8, decoder);
            if (non_intra[i] == 0)
                mpeg2_longjmp(decoder, 23);
        }
    }
    mpeg2_next_start_code(bits, decoder, &decoder->error);
}

void mpeg2_sequence_display_extension(Mpeg2Decoder *decoder)
{
    Mpeg2Bits *bits = decoder->bits;
    unsigned value;

    value = mpeg2_get_bits(bits, 8, decoder);
    decoder->extension_start_code_identifier = (value >> 4) & 15;
    decoder->video_format = (value >> 1) & 7;
    decoder->colour_description = value & 1;
    if (decoder->colour_description) {
        value = mpeg2_get_bits(bits, 24, decoder);
        decoder->colour_primaries = value >> 16;
        decoder->transfer_characteristics = value >> 8;
        decoder->matrix_coefficients = value;
    }
    mpeg2_get_bits(bits, 14, decoder);
    if (mpeg2_get_bit(bits, decoder) != 1)
        mpeg2_longjmp(decoder, 12);
    mpeg2_get_bits(bits, 14, decoder);
    mpeg2_next_start_code(bits, decoder, &decoder->error);
}

void mpeg2_extension_and_user_data(Mpeg2Decoder *decoder, int level)
{
    Mpeg2Bits *bits = decoder->bits;
    int code;

    while ((code = mpeg2_show_bits(bits, 32)) == EXTENSION_START_CODE || code == USER_DATA_START_CODE) {
        if (code == EXTENSION_START_CODE && level != 1) {
            mpeg2_skip_bits(bits, 32, decoder);
            switch (mpeg2_show_bits(bits, 4)) {
            case 2:
                mpeg2_sequence_display_extension(decoder);
                break;
            case 3:
                mpeg2_quant_matrix_extension(decoder);
                break;
            case 4:
                mpeg2_copyright_extension(decoder);
                break;
            case 5:
                mpeg2_sequence_scalable_extension(decoder);
                break;
            case 7:
                mpeg2_picture_display_extension(decoder);
                break;
            case 9:
                mpeg2_picture_spatial_scalable_extension(decoder);
                break;
            case 10:
                mpeg2_picture_temporal_scalable_extension(decoder);
                break;
            case 11:
                mpeg2_camera_parameters_extension(decoder);
                break;
            case 12:
                mpeg2_itu_t_extension(decoder);
                break;
            default:
                mpeg2_skip_bits(bits, 4, decoder);
                mpeg2_next_start_code(bits, decoder, &decoder->error);
                break;
            }
        } else {
            unsigned char *data = decoder->user_data.data;
            unsigned size = decoder->user_data.size;
            unsigned *user_data_length = &decoder->user_data.length;
            unsigned length = 0;

            mpeg2_skip_bits(bits, 32, decoder);
            while (mpeg2_show_bits(bits, 24) != 1) {
                unsigned char byte = mpeg2_get_bits(bits, 8, decoder);

                if (length < size) {
                    *data++ = byte;
                    length++;
                }
            }
            *user_data_length = length;
            mpeg2_next_start_code(bits, decoder, &decoder->error);
        }
    }
}

void mpeg2_picture_coding_extension(Mpeg2Decoder *decoder, int expected_structure)
{
    const unsigned char *alternate_scan = decoder->tables->alternate_scan;
    const unsigned char *zigzag_scan = decoder->tables->zigzag_scan;
    Mpeg2Bits *bits = decoder->bits;
    unsigned value;

    mpeg2_skip_bits(bits, 32, decoder);
    decoder->extension_start_code_identifier = mpeg2_get_bits(bits, 4, decoder);
    value = mpeg2_get_bits(bits, 30, decoder);
    decoder->f_code[0][0] = (value >> 26) & 15;
    decoder->f_code[0][1] = (value >> 22) & 15;
    decoder->f_code[1][0] = (value >> 18) & 15;
    decoder->f_code[1][1] = (value >> 14) & 15;
    if ((decoder->f_code[0][0] >= 10 && decoder->f_code[0][0] < 15) || (decoder->f_code[0][1] >= 10 && decoder->f_code[0][1] < 15) ||
        (decoder->f_code[1][0] >= 10 && decoder->f_code[1][0] < 15) || (decoder->f_code[1][1] >= 10 && decoder->f_code[1][1] < 15) ||
        decoder->f_code[0][0] == 0 || decoder->f_code[0][1] == 0 || decoder->f_code[1][0] == 0 || decoder->f_code[1][1] == 0)
        mpeg2_longjmp(decoder, 19);
    if (decoder->picture_coding_type != B_PICTURE) {
        if (!(decoder->f_code[1][0] == 15 && decoder->f_code[1][1] == 15))
            decoder->error = 19;
    }
    decoder->intra_dc_precision = (value >> 12) & 3;
    decoder->picture_structure = (value >> 10) & 3;
    if (decoder->picture_structure == 0) {
        if (decoder->progressive_frame == 1) {
            decoder->picture_structure = FRAME_PICTURE;
            decoder->error = 33;
        } else
            mpeg2_longjmp(decoder, 33);
    }
    if (decoder->picture_structure != FRAME_PICTURE && decoder->second_field) {
        if (decoder->picture_structure == expected_structure)
            mpeg2_longjmp(decoder, 21);
        if (!(decoder->picture_coding_type == decoder->previous_coding_type ||
              (decoder->previous_coding_type == I_PICTURE && decoder->picture_coding_type == P_PICTURE))) {
            decoder->picture_structure = expected_structure;
            decoder->picture_coding_type = decoder->previous_coding_type;
            mpeg2_longjmp(decoder, 21);
        }
    }
    if (decoder->second_field && decoder->picture_structure == FRAME_PICTURE) {
        unsigned char type = decoder->picture_coding_type;

        decoder->picture_structure = TOP_FIELD;
        decoder->picture_coding_type = decoder->previous_coding_type;
        mpeg2_finish_field(decoder);
        decoder->picture_structure = FRAME_PICTURE;
        decoder->picture_coding_type = type;
    }
    decoder->top_field_first = (value >> 9) & 1;
    decoder->frame_pred_frame_dct = (value >> 8) & 1;
    decoder->concealment_motion_vectors = (value >> 7) & 1;
    decoder->q_scale_type = (value >> 6) & 1;
    decoder->intra_vlc_format = (value >> 5) & 1;
    decoder->alternate_scan = (value >> 4) & 1;
    decoder->repeat_first_field = (value >> 3) & 1;
    decoder->chroma_420_type = (value >> 2) & 1;
    decoder->progressive_frame = (value >> 1) & 1;
    decoder->scan = decoder->alternate_scan ? alternate_scan : zigzag_scan;
    decoder->last_macroblock_intra = decoder->intra_vlc_format ? 1 : 0;
    if (decoder->picture_structure == FRAME_PICTURE)
        decoder->motion_compensate = mpeg2_predict_frame;
    else
        decoder->motion_compensate = mpeg2_predict_field;
    if (decoder->progressive_sequence == 1 && !decoder->progressive_frame)
        mpeg2_longjmp(decoder, 30);
    if (decoder->progressive_frame == 1) {
        if (decoder->picture_structure != FRAME_PICTURE)
            mpeg2_longjmp(decoder, 30);
        else if (decoder->progressive_sequence == 1 && decoder->frame_pred_frame_dct != 1)
            mpeg2_longjmp(decoder, 31);
    } else if (decoder->repeat_first_field)
        mpeg2_longjmp(decoder, 32);
    decoder->composite_display_flag = value & 1;
    if (decoder->composite_display_flag) {
        decoder->v_axis = mpeg2_get_bit(bits, decoder);
        decoder->field_sequence = mpeg2_get_bits(bits, 3, decoder);
        decoder->sub_carrier = mpeg2_get_bit(bits, decoder);
        decoder->burst_amplitude = mpeg2_get_bits(bits, 7, decoder);
        decoder->sub_carrier_phase = mpeg2_get_bits(bits, 8, decoder);
    }
    mpeg2_next_start_code(bits, decoder, &decoder->error);
}

void mpeg2_video_headers(Mpeg2Decoder *decoder, unsigned size, const unsigned *data)
{
    Mpeg2Bits *bits = decoder->bits;
    unsigned char new_sequence = 0;

    mpeg2_next_start_code(bits, decoder, &decoder->error);
    if (mpeg2_show_bits(bits, 32) == SEQUENCE_HEADER_CODE) {
        unsigned short width = decoder->horizontal_size;
        unsigned short height = decoder->vertical_size;

        decoder->sequence_valid = 0;
        if (decoder->second_field)
            mpeg2_finish_field(decoder);
        mpeg2_sequence_header(decoder);
        if (mpeg2_show_bits(bits, 32) == EXTENSION_START_CODE) {
            mpeg2_sequence_extension(decoder);
            mpeg2_set_defaults(decoder, 2);
        } else {
            mpeg2_skip_extension_and_user_data(decoder);
            mpeg2_set_defaults(decoder, 1);
        }
        if (decoder->horizontal_size * decoder->vertical_size > 720 * 576) {
            decoder->horizontal_size = width;
            decoder->vertical_size = height;
            mpeg2_longjmp(decoder, 16);
        }
        decoder->sequence_valid = 1;
        new_sequence = 1;
    } else if (!decoder->sequence_valid)
        mpeg2_longjmp(decoder, 7);
    if (!decoder->is_mpeg2) {
        if (mpeg2_show_bits(bits, 32) == GROUP_START_CODE) {
            mpeg2_group_of_pictures_header(decoder);
            mpeg2_skip_extension_and_user_data(decoder);
        }
        if (mpeg2_show_bits(bits, 32) == PICTURE_START_CODE) {
            mpeg2_picture_header(decoder, 0);
            mpeg2_skip_extension_and_user_data(decoder);
            mpeg2_start_picture(decoder, 1);
            decoder->field_pending = 1;
        } else
            mpeg2_longjmp(decoder, 6);
    } else {
        unsigned char structure = decoder->picture_structure;
        int new_group = 0;

        mpeg2_extension_and_user_data(decoder, 0);
        if (mpeg2_show_bits(bits, 32) == GROUP_START_CODE) {
            mpeg2_group_of_pictures_header(decoder);
            mpeg2_extension_and_user_data(decoder, 1);
            new_group = 1;
        }
        if (mpeg2_show_bits(bits, 32) == PICTURE_START_CODE) {
            mpeg2_picture_header(decoder, new_group);
            if (new_group == 1 && decoder->picture_coding_type != I_PICTURE)
                mpeg2_longjmp(decoder, 22);
            if (new_sequence == 1 && decoder->picture_coding_type == B_PICTURE)
                mpeg2_longjmp(decoder, 24);
            if (decoder->broken_link == 1 && !decoder->previous_coding_type && decoder->picture_coding_type == B_PICTURE)
                mpeg2_longjmp(decoder, 14);
            mpeg2_picture_coding_extension(decoder, structure);
            mpeg2_extension_and_user_data(decoder, 2);
            if (structure == FRAME_PICTURE || !decoder->second_field)
                mpeg2_start_picture(decoder, 1);
            decoder->field_pending = 1;
        } else
            mpeg2_longjmp(decoder, 17);
    }
}

void mpeg2_start_input(Mpeg2Decoder *decoder, const unsigned *data, unsigned size)
{
    DecoderDmaParams params;
    Mpeg2Bits *bits = decoder->bits;
    int i;

    bits->data = data;
    bits->size = size << 3;
    bits->position = 0;
    params.unknown_0 = 1;
    params.unknown_4 = 2;
    params.unknown_8 = 0;
    params.unknown_c = 0;
    params.unknown_10 = 0;
    params.unknown_14 = 0;
    params.unknown_18 = 0;
    decoder->dma_failed = 0;
    decoder->field_pending = 0;
    decoder->frame_shown = 0;
    decoder->broken_link = 0;
    decoder->error = 0;
    decoder_dma_configure(decoder->dma.bitstream, &params);
    params.unknown_0 = 2;
    for (i = 0; i < 12; i++)
        decoder_dma_configure(decoder->dma.channel[i], &params);
    decoder->unknown_55b = 0;
    decoder->block_planes[0] = decoder->block_buffer;
    decoder->block_planes[1] = decoder->block_buffer + 3072;
    decoder->block_planes[2] = decoder->block_planes[1] + 768;
    decoder->unknown_556 = 0;
    decoder->unknown_55b = 0;
    decoder->unknown_4e8 = decoder->unknown_4e4;
    decoder->unknown_554 = 0;
    memset(decoder->coefficients, 0, 9216);
}

void mpeg2_slice_limit(Mpeg2Decoder *decoder)
{
    if (decoder->mb_width > 12)
        decoder->slice_limit = 192;
    else
        decoder->slice_limit = decoder->mb_width << 4;
}

int mpeg2_picture_rate(Mpeg2Decoder *decoder)
{
    unsigned char denominator = decoder->frame_rate_extension_d + 1;
    unsigned char numerator = decoder->frame_rate_extension_n + 1;
    int rate;

    switch (decoder->frame_rate_code) {
    case 1:
        rate = numerator * 24000000 / (1001 / denominator);
        break;
    case 2:
        rate = numerator * 24000 / denominator;
        break;
    case 3:
        rate = numerator * 24000 / denominator;
        break;
    case 4:
        rate = numerator * 30000000 / (1001 / denominator);
        break;
    case 5:
        rate = numerator * 30000 / denominator;
        break;
    case 6:
        rate = numerator * 50000 / denominator;
        break;
    case 7:
        rate = numerator * 60000000 / (1001 / denominator);
        break;
    case 8:
        rate = numerator * 60000 / denominator;
        break;
    default:
        rate = -1;
        break;
    }
    return rate;
}

int mpeg2_max_bit_rate(Mpeg2Decoder *decoder)
{
    return ((decoder->bit_rate_extension << 18) + decoder->bit_rate) * 400u;
}

void mpeg2_main_decode(Mpeg2Decoder *decoder, Mpeg2Bits *input, Mpeg2Output *output)
{
    unsigned size = (unsigned)input->size >> 3;
    const unsigned *data = input->data;

    mpeg2_start_input(decoder, data, size);
    mpeg2_video_headers(decoder, size, data);
    mpeg2_slice_limit(decoder);
    mpeg2_video_slices(decoder);
    mpeg2_video_picture_end(decoder, output);
}

void mpeg2_library_version(Mpeg2Handle *handle, char *output)
{
    char version[100];
    char *text;
    char character;

    memcpy(version, mpeg2_version_string, 100);
    character = version[0];
    text = &version[1];
    while (character) {
        *output++ = character;
        character = *text++;
    }
    *output = character;
}

unsigned char mpeg2_init_buffers(Mpeg2Decoder *decoder, const IALG_MemRec *memory, const Mpeg2Params *params)
{
    Mpeg2BufferObject *object = memory[0].base;
    Mpeg2FrameMemory *frames;
    unsigned char record = 2;
    int i;

    object->state = &object->storage;
    object->state->free = (Mpeg2FreeFrames *)(object->state + 1);
    object->state->decode = (Mpeg2DecodeSlot *)(object->state->free + 1);
    object->state->display = (Mpeg2FrameSlot *)(object->state->decode + 1);
    frames = memory[1].base;
    object->state->free->frames = frames->frames;
    for (i = 0; i < 3; i++) {
        Mpeg2Frame *frame = &frames->storage[i];

        frame->picture.planes.luma = memory[record++].base;
        frame->picture.planes.cb = memory[record++].base;
        frame->picture.planes.cr = memory[record++].base;
        object->state->free->frames[i] = frame;
    }
    decoder->buffers = memory[record++].base;
    decoder->buffers->functions = &mpeg2_buffer_functions;
    decoder->buffers->object = object;
    decoder->buffers->object->state->count = 3;
    decoder->buffers->functions->algInit(decoder->buffers, &memory[record - 1], 0, decoder->buffers->object);
    record += decoder->buffers->functions->algNumAlloc();
    mpeg2_start_sequence(decoder);
    return record - 1;
}

int mpeg2_input_size(Mpeg2Handle *handle, Mpeg2Input *input, int *output)
{
    volatile unsigned char started = 0;
    int error;
    Mpeg2Decoder *const *state = &handle->decoder;
    Mpeg2Decoder *decoder = *state;

    error = mpeg2_setjmp(handle->decoder);
    if (!started) {
        started = 1;
        mpeg2_read_sequence_size(input->data, input->size, output, output + 1, output + 2, decoder);
        return 8192;
    }
    return error;
}

int mpeg2_get_frame(Mpeg2Handle *handle, Mpeg2DisplayFrame *output)
{
    Mpeg2Decoder *decoder = handle->decoder;
    Mpeg2BufferManager *manager = decoder->buffers;
    Mpeg2BufferState *state = manager->object->state;
    Mpeg2DecodeSlot *decode = state->decode;
    Mpeg2FrameSlot *display = state->display;
    Mpeg2Picture *picture;
    Mpeg2BufferStatus status;
    int result = 0;
    int error = 0;

    manager->functions->algControl(manager, 3, &status);
    picture = &display->frame->picture;
    if (display->frame) {
        unsigned short index = display->index;

        mpeg2_display_frame(picture->planes.luma, picture->planes.cb, picture->planes.cr, decoder->horizontal_size, decoder->vertical_size);
        decode->index = index;
        manager->functions->algControl(manager, 4, &status);
    } else {
        if (decoder->flush == 1) {
            if (decoder->second_field) {
                Mpeg2BufferStatus flushed;

                decoder->flush = 0;
                decoder->buffers->functions->algControl(decoder->buffers, 10, &flushed);
                mpeg2_start_sequence(decoder);
                decoder->display_state = 3;
                decoder->flush = 0;
                decoder->second_field = 0;
            }
        }
        result = -1;
    }
    if (!result && picture->info.fields != 2)
        result = -1;
    if (!result) {
        switch (decoder->skip_mode) {
        case 1:
        case 6:
            if (picture->info.picture_coding_type != P_PICTURE)
                result = -1;
            break;
        case 3:
        case 5:
            if (picture->info.picture_coding_type == I_PICTURE)
                result = -1;
            break;
        case 4:
        case 7:
            if (picture->info.picture_coding_type == I_PICTURE || picture->info.picture_coding_type == P_PICTURE)
                result = -1;
            break;
        }
    }
    if (!result) {
        output->planes.luma = picture->planes.luma;
        output->planes.cb = picture->planes.cb;
        output->planes.cr = picture->planes.cr;
        output->picture_coding_type = picture->info.picture_coding_type;
        output->interlaced = picture->info.interlaced;
        output->output_limit = picture->info.output_limit;
        output->unknown_0 = picture->info.unknown_28;
        output->top_field_first = picture->info.top_field_first;
        output->repeat_first_field = picture->info.repeat_first_field;
        output->corrupt = picture->info.corrupt;
        output->display_height = picture->info.display_height;
        output->display_width = picture->info.display_width;
        output->luma_stride = decoder->horizontal_size;
        output->chroma_stride = decoder->horizontal_size >> 1;
    }
    if (result)
        error = 4096;
    output->unknown_10 = 0;
    output->consumed = 19;
    return error;
}

int mpeg2_decode_header(Mpeg2Handle *handle, Mpeg2Input *input, Mpeg2Output *output)
{
    volatile unsigned char started = 0;
    volatile unsigned char decoding = 0;
    int error;
    Mpeg2Decoder *decoder = handle->decoder;
    Mpeg2Bits *bits = decoder->bits;

    bits->position = ((unsigned)input->data & 3) << 3;
    bits->size = input->size << 3;
    bits->data = (const unsigned *)((unsigned)input->data & ~3);
    error = mpeg2_setjmp(decoder);
    if (!started) {
        started = 1;
        decoding = 1;
        mpeg2_decode_first_header(decoder, bits, output);
        return 8192;
    }
    if (error != 0 && error != 255 && decoding)
        mpeg2_report_error(decoder, error, &output->consumed);
    return error;
}

int mpeg2_decode_frame(Mpeg2Handle *handle, Mpeg2Input *input, Mpeg2Output *output)
{
    volatile unsigned char started = 0;
    int error;
    Mpeg2Decoder *decoder = handle->decoder;
    Mpeg2Bits *bits = decoder->bits;
    Mpeg2UserData *source;
    Mpeg2UserData *destination;

    bits->position = ((unsigned)input->data & 3) << 3;
    bits->size = input->size << 3;
    bits->data = (const unsigned *)((unsigned)input->data & ~3);
    decoder->output_limit = input->output_limit;
    decoder->unknown_958 = input->unknown_8;
    decoder->user_data.data = output->user_data.data;
    decoder->user_data.size = output->user_data.size;
    decoder->user_data.length = 0;
    source = &decoder->user_data;
    destination = &output->user_data;
    error = mpeg2_setjmp(decoder);
    if (!started) {
        started = 1;
        mpeg2_main_decode(decoder, bits, output);
        return 8192;
    }
    if (error != 0 && error != 255) {
        mpeg2_report_error(decoder, error, &output->consumed);
        if (decoder->field_pending)
            error |= 128;
    }
    destination->length = source->length;
    if (decoder->picture_structure == FRAME_PICTURE) {
        switch (decoder->picture_coding_type) {
        case I_PICTURE:
            output->picture_type = 0;
            break;
        case P_PICTURE:
            output->picture_type = 1;
            break;
        case B_PICTURE:
            output->picture_type = 2;
            break;
        default:
            output->picture_type = 0;
            break;
        }
    } else {
        switch (decoder->picture_coding_type) {
        case I_PICTURE:
            output->picture_type = 13;
            break;
        case P_PICTURE:
            output->picture_type = 14;
            break;
        case B_PICTURE:
            output->picture_type = 15;
            break;
        default:
            output->picture_type = 13;
            break;
        }
    }
    return error;
}

static __inline void set_record(unsigned size, int alignment, int attrs, int space, IALG_MemRec *memory)
{
    int remainder;

    memory->alignment = alignment;
    memory->size = size;
    if (memory->alignment > 128)
        memory->alignment = 128;
    remainder = memory->size & (memory->alignment - 1);
    if (remainder)
        memory->size += memory->alignment - remainder;
    if (space == 1)
        memory->space = IALG_EXTERNAL;
    else if (space == 0)
        memory->space = IALG_DARAM1;
    if (attrs == 0)
        memory->attrs = IALG_SCRATCH;
    else if (attrs == 1)
        memory->attrs = IALG_PERSIST;
}

unsigned char mpeg2_buffer_records(unsigned width, unsigned height, IALG_MemRec *memory)
{
    unsigned char count = 2;
    Mpeg2BufferParams params;
    Mpeg2BufferState state;

    set_record(56, 128, 1, 1, &memory[0]);
    state.count = 3;
    set_record(state.count * (sizeof(Mpeg2Frame *) + sizeof(Mpeg2Frame)), 128, 1, 1, &memory[1]);
    params.state = &state;
    count += mpeg2_frame_records(width, height, &memory[2]);
    count += mpeg2_buffer_functions.algAlloc(&params, 0, &memory[count]);
    return count;
}
