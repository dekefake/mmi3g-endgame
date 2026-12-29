#include "mpeg2_decoder.h"

unsigned char mpeg2_init_memory(Mpeg2Decoder **output, const IALG_MemRec *memory)
{
    Mpeg2Decoder *decoder;

    memset(memory[0].base, 0, memory[0].size);
    *output = memory[0].base;
    decoder = *output;
    decoder->bits = memory[1].base;
    memset(memory[2].base, 0, memory[2].size);
    decoder->current_planes = memory[2].base;
    memset(memory[3].base, 0, memory[3].size);
    decoder->forward_planes = memory[3].base;
    memset(memory[4].base, 0, memory[4].size);
    decoder->backward_planes = memory[4].base;
    decoder->unknown_220 = memory[5].base;
    decoder->unknown_4f0 = memory[6].base;
    decoder->unknown_4fc = memory[7].base;
    decoder->coefficients = memory[8].base;
    decoder->unknown_508 = memory[9].base;
    decoder->unknown_504 = memory[10].base;
    decoder->unknown_4e4 = memory[11].base;
    decoder->unknown_4f4 = memory[12].base;
    decoder->block_buffer = decoder->unknown_4f0;
    decoder->unknown_500 = (unsigned char *)decoder->unknown_4fc + 1536;
    return 13;
}
