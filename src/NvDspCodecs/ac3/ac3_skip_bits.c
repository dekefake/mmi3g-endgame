#include "ac3_bitstream.h"

int ac3_skip_bits(short count, Ac3Bitstream *stream)
{
    short words;

    if (count < 0)
        return -13;
    stream->bit += count;
    if (stream->bit < 16)
        return 0;
    words = stream->bit >> 4;
    do {
        stream->next++;
        stream->word = *stream->next;
        stream->bit -= 16;
    } while (--words);
    return 0;
}
