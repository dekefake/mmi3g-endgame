#ifndef WMADEC_BITSTREAM_H
#define WMADEC_BITSTREAM_H

#include "types.h"

struct audio_decoder;

struct bitstream {
    int reserved0;
    int reserved1;
    struct audio_decoder *decoder;
    u32 packet_number;
    u32 packet_header;
    u8 *packet;
    int packet_size;
    u8 *data;
    int left;
    u32 bits;
    u32 bit_count;
    u32 next_bits;
    u32 next_count;
    int sequence;
    int has_headers;
    int first;
    u32 gap;
    u32 before_gap;
};

void ibstrmInit(struct bitstream *stream, int has_headers);
void ibstrmReset(struct bitstream *stream);
int ibstrmAttach(struct bitstream *stream, u8 *data, int size, int new_packet, int no_header, int version);
int ibstrmBufUsed(struct bitstream *stream);
int ibstrmPeekBitsGap(struct bitstream *stream, u32 count, u32 *value, int non_stop);
int ibstrmPeekBitsNonStop(struct bitstream *stream, u32 count, u32 *value);
int ibstrmPeekBits(struct bitstream *stream, u32 count, u32 *value);
int ibstrmLookForBits(struct bitstream *stream, u32 count);
int ibstrmLookForBitsNonStop(struct bitstream *stream, u32 count);
int ibstrmFlushBits(struct bitstream *stream, u32 count);
void ibstrmResetPacket(struct bitstream *stream);
int ibstrmSetGap(struct bitstream *stream, u32 before, u32 gap);
int ibstrmGetBits(struct bitstream *stream, u32 count, u32 *value);

#endif
