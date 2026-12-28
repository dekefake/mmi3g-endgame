/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "bitstream.h"

void ibstrmInit(struct bitstream *stream, int has_headers)
{
    stream->reserved0 = 0;
    stream->sequence = 15;
    stream->reserved1 = 0;
    stream->decoder = NULL;
    stream->packet_number = 0;
    stream->packet_header = 0;
    stream->packet = NULL;
    stream->packet_size = 0;
    stream->data = NULL;
    stream->left = 0;
    stream->bits = 0;
    stream->bit_count = 0;
    stream->has_headers = has_headers;
    stream->first = 1;
    stream->gap = 0;
}

void ibstrmReset(struct bitstream *stream)
{
    stream->bits = 0;
    stream->bit_count = 0;
    stream->next_bits = 0;
    stream->next_count = 0;
    stream->left = 0;
    stream->gap = 0;
}
