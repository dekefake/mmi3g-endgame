#include "wmv9_bits.h"

#define QUANTIZER_ESCAPE 7

int read_macroblock_quantizer(Wmv9Decoder *decoder, int offset)
{
    int quantizer = get_bits(decoder->bits, 3);

    if (quantizer != QUANTIZER_ESCAPE)
        quantizer += offset + decoder->quantizer;
    else
        quantizer = get_bits(decoder->bits, 5);
    if (offset)
        return quantizer;
    return quantizer * 2 - 1;
}
