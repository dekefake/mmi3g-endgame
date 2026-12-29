#include "mpeg2_decoder.h"

static __inline void show_frame(Mpeg2Decoder *decoder)
{
    mpeg2_output_frame(decoder->buffers, decoder->current, decoder->forward, decoder->picture_coding_type,
                       &decoder->display_state, decoder->horizontal_size, decoder->vertical_size);
}

static __inline void show_field(Mpeg2Decoder *decoder)
{
    decoder->second_field = (decoder->second_field ^ (decoder->picture_structure != FRAME_PICTURE)) & 1;
    if (decoder->picture_structure == FRAME_PICTURE)
        show_frame(decoder);
    else if (!decoder->second_field)
        show_frame(decoder);
    decoder->frame_shown = 1;
}

void mpeg2_report_error(Mpeg2Decoder *decoder, int error, int *consumed)
{
    int i;
    unsigned char incomplete = error == 21;

    if (incomplete) {
        decoder->current->picture.interlaced = !decoder->progressive_frame;
        decoder->picture_structure = TOP_FIELD;
        decoder->second_field = 1;
        decoder->field_pending = 1;
    }
    if (!decoder->frame_shown && decoder->field_pending == 1)
        show_field(decoder);
    if (incomplete == 1)
        decoder->second_field = 0;
    *consumed = (decoder->bits->position + 7) >> 3;
    decoder->previous_coding_type = decoder->picture_coding_type;
    decoder_dma_wait(decoder->dma.bitstream);
    for (i = 0; i < 12; i++)
        decoder_dma_wait(decoder->dma.channel[i]);
}

void mpeg2_output_last_frame(Mpeg2Decoder *decoder)
{
    Mpeg2Frame *reference;

    if (decoder->display_state == 3)
        reference = decoder->backward;
    else if (decoder->second_field)
        reference = decoder->backward;
    else
        reference = decoder->current;
    mpeg2_output_frame(decoder->buffers, decoder->current, reference, P_PICTURE, &decoder->display_state,
                       decoder->horizontal_size, decoder->vertical_size);
}

int mpeg2_measure(Mpeg2Bits *bits, int *height, int *width)
{
    volatile unsigned char started = 0;
    double jump_buffer[7];
    int error = 0;

    error = mpeg2_setjmp((Mpeg2Decoder *)jump_buffer);
    if (!started) {
        error = 0;
        started = 1;
        mpeg2_next_start_code(bits, 0, (signed char *)&error);
        if (mpeg2_show_bits(bits, 32) == SEQUENCE_HEADER_CODE) {
            unsigned size;

            mpeg2_skip_bits(bits, 32, (Mpeg2Decoder *)jump_buffer);
            size = mpeg2_get_bits(bits, 32, (Mpeg2Decoder *)jump_buffer);
            *width = size >> 20;
            *height = size << 12 >> 20;
        } else {
            error = 7;
        }
        mpeg2_longjmp((Mpeg2Decoder *)jump_buffer, error);
        return 0;
    }
    return error;
}

void mpeg2_init_state(Mpeg2Decoder *decoder)
{
    int i;

    decoder->picture_structure = FRAME_PICTURE;
    decoder->is_mpeg2 = 0;
    decoder->second_field = 0;
    decoder->horizontal_size = 720;
    decoder->vertical_size = 576;
    decoder->tables = &decoder->table_storage;
    decoder->unknown_220[1] = 0;
    decoder->unknown_220[0] = 0;
    decoder->sequence_valid = 0;
    decoder->field_pending = 0;
    decoder->picture_coding_type = 0;
    decoder->forward = 0;
    decoder->current = 0;
    decoder->backward = 0;
    decoder->display_state = 3;
    decoder->flush = 0;
    memset(decoder->motion_vertical_field_select, 0, 4);
    memset(decoder->sequence_info, 0, 20);
    memset(decoder->user_data_info, 0, 20);
    decoder->dma.bitstream = 0;
    for (i = 0; i < 12; i++)
        decoder->dma.channel[i] = 0;
}

void mpeg2_decode_first_header(Mpeg2Decoder *decoder, Mpeg2Bits *bits, Mpeg2Output *output)
{
    unsigned short horizontal_size = decoder->horizontal_size;
    unsigned short vertical_size = decoder->vertical_size;

    mpeg2_start_input(decoder, bits->data, bits->size >> 3);
    decoder->sequence_valid = 0;
    mpeg2_next_start_code(bits, decoder, &decoder->error);
    if (mpeg2_show_bits(bits, 32) == SEQUENCE_HEADER_CODE) {
        if (decoder->second_field)
            mpeg2_finish_field(decoder);
        mpeg2_sequence_header(decoder);
    } else {
        mpeg2_longjmp(decoder, 7);
    }
    if (mpeg2_show_bits(bits, 32) == EXTENSION_START_CODE) {
        mpeg2_sequence_extension(decoder);
        mpeg2_set_defaults(decoder, 2);
    } else {
        decoder->display_width = decoder->horizontal_size;
        decoder->display_height = decoder->vertical_size;
        decoder->horizontal_size = (decoder->horizontal_size + 15) & ~15;
        decoder->vertical_size = (decoder->vertical_size + 15) & ~15;
        mpeg2_set_defaults(decoder, 1);
        mpeg2_skip_extension_and_user_data(decoder);
    }
    if (decoder->horizontal_size * decoder->vertical_size > 720 * 576) {
        decoder->horizontal_size = horizontal_size;
        decoder->vertical_size = vertical_size;
        mpeg2_longjmp(decoder, 16);
    }
    output->consumed = (bits->position + 7) >> 3;
    decoder->sequence_valid = 1;
    mpeg2_longjmp(decoder, 0);
}
