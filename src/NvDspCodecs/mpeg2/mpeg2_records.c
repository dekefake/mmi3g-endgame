#include "mpeg2_decoder.h"

void mpeg2_set_record(unsigned size, int alignment, int attrs, int space, IALG_MemRec *memory)
{
    int remainder;

    memory->size = size;
    if (alignment > 128)
        alignment = 128;
    memory->alignment = (unsigned char)alignment;
    remainder = size & (alignment - 1);
    if (remainder)
        memory->size += alignment - remainder;
    if (space == 1)
        memory->space = IALG_EXTERNAL;
    else if (space == 0)
        memory->space = IALG_SARAM;
    if (attrs == 0)
        memory->attrs = IALG_SCRATCH;
    else if (attrs == 1)
        memory->attrs = IALG_PERSIST;
}

unsigned char mpeg2_frame_records(unsigned width, unsigned height, IALG_MemRec *memory)
{
    unsigned size = width * height;
    unsigned char count = 0;
    int i;

    for (i = 0; i < 3; i++) {
        mpeg2_set_record(size, 128, IALG_PERSIST, 1, &memory[count++]);
        mpeg2_set_record(size / 4, 128, IALG_PERSIST, 1, &memory[count++]);
        mpeg2_set_record(size / 4, 128, IALG_PERSIST, 1, &memory[count++]);
    }
    return count;
}

unsigned char mpeg2_decoder_records(IALG_MemRec *memory)
{
    unsigned char count = 0;

    mpeg2_set_record(sizeof(Mpeg2Decoder), 8, IALG_PERSIST, 0, &memory[count++]);
    mpeg2_set_record(sizeof(Mpeg2Bits), 8, IALG_PERSIST, 0, &memory[count++]);
    mpeg2_set_record(sizeof(Mpeg2Planes), 8, IALG_PERSIST, 0, &memory[count++]);
    mpeg2_set_record(sizeof(Mpeg2Planes), 8, IALG_PERSIST, 0, &memory[count++]);
    mpeg2_set_record(sizeof(Mpeg2Planes), 8, IALG_PERSIST, 0, &memory[count++]);
    mpeg2_set_record(6, 8, IALG_PERSIST, 0, &memory[count++]);
    mpeg2_set_record(4608, 8, IALG_SCRATCH, 0, &memory[count++]);
    mpeg2_set_record(3072, 8, IALG_SCRATCH, 0, &memory[count++]);
    mpeg2_set_record(9216, 8, IALG_SCRATCH, 0, &memory[count++]);
    mpeg2_set_record(2304, 8, IALG_SCRATCH, 0, &memory[count++]);
    mpeg2_set_record(2304, 8, IALG_SCRATCH, 0, &memory[count++]);
    mpeg2_set_record(16320, 8, IALG_SCRATCH, 0, &memory[count++]);
    mpeg2_set_record(4608, 8, IALG_SCRATCH, 0, &memory[count++]);
    return count;
}

unsigned char mpeg2_context_records(unsigned char number, IALG_MemRec *memory)
{
    unsigned char count = 0;
    int i;

    for (i = 0; i < number; i++)
        mpeg2_set_record(72, 16, IALG_PERSIST, 1, &memory[count++]);
    return count;
}
