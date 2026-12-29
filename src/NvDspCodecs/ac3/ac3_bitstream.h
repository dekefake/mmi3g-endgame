#ifndef AC3_BITSTREAM_H
#define AC3_BITSTREAM_H

typedef struct {
    const short *start;
    const short *next;
    short bit;
    short word;
} Ac3Bitstream;

int ac3_skip_bits(int count, Ac3Bitstream *stream);

#endif
