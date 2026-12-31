#include "mpeg2_decoder.h"

int mpeg2_alg_control(Mpeg2Handle *handle, int command, void *status)
{
    Mpeg2Decoder *decoder = handle->decoder;
    Mpeg2Command *const *arguments = &handle->command;
    int error = 0;

    switch (command) {
    case MPEG2_FLUSH:
        decoder->flush = 1;
    case MPEG2_LAST_FRAME:
        mpeg2_output_last_frame(decoder);
        break;
    case MPEG2_SET_UNKNOWN:
        decoder->unknown_5a8 = ((int *)(*arguments)->data)[3];
        break;
    case MPEG2_GET_INFO: {
        Mpeg2StreamInfo *info = (*arguments)->data;

        info->display_height = decoder->display_height;
        info->display_width = decoder->display_width;
        info->frame_rate = mpeg2_picture_rate(decoder);
        info->bit_rate = mpeg2_max_bit_rate(decoder);
        info->interlaced = decoder->progressive_sequence == 0;
        break;
    }
    case MPEG2_SET_SKIP_MODE:
        decoder->skip_mode = (*arguments)->skip_mode;
        break;
    default:
        error = 8192;
        break;
    }
    return error;
}

int mpeg2_alg_init(Mpeg2Handle *handle, const IALG_MemRec *memory, void *parent, const Mpeg2Params *params)
{
    Mpeg2Decoder *decoder;
    unsigned char count = 1;
    unsigned short i;

    count += mpeg2_init_memory(&decoder, &memory[1]);
    handle->decoder = decoder;
    count += mpeg2_init_tables(&decoder->table_storage, &memory[count]);
    mpeg2_init_state(decoder);
    count += mpeg2_init_buffers(decoder, &memory[count], params);
    memcpy(decoder->records, memory, count * sizeof(IALG_MemRec));
    for (i = 0; i < count; i++)
        decoder->memory[i] = memory[i].base;
    return 0;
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
        memory->space = IALG_SARAM;
    if (attrs == 0)
        memory->attrs = IALG_SCRATCH;
    else if (attrs == 1)
        memory->attrs = IALG_PERSIST;
}

int mpeg2_alg_alloc(const Mpeg2Params *params, void **parent, IALG_MemRec *memory)
{
    unsigned height = params->height;
    unsigned width = params->width;
    unsigned char count = 1;

    set_record(20, 128, IALG_PERSIST, 1, &memory[0]);
    count += mpeg2_decoder_records(&memory[count]);
    count += mpeg2_table_records(&memory[count]);
    count += mpeg2_buffer_records(width, height, &memory[count]);
    return count;
}

int mpeg2_alg_free(Mpeg2Handle *handle, IALG_MemRec *memory)
{
    Mpeg2Decoder *decoder = handle->decoder;
    unsigned i;

    memcpy(memory, decoder->records, sizeof(decoder->records));
    for (i = 0; i < 32; i++)
        memory[i].base = decoder->memory[i];
    return 32;
}

int mpeg2_alg_num_alloc(void)
{
    return 32;
}
