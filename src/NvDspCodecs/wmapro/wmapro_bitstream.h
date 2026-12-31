#ifndef WMAPRO_BITSTREAM_H
#define WMAPRO_BITSTREAM_H

#include "wmapro_decoder.h"

typedef struct {
    u8 *data;
    u32 size;
    int unknown_8[5];
} WmaProPacket;

typedef struct {
    int (*fetch_packet)(void *context, WmaProPacket *packet);
    void *fetch_context;
    WmaProDecoder *decoder;
    int unknown_12;
    int unknown_16;
    u8 *buffer;
    u32 size;
    u8 *position;
    u32 bytes_left;
    u32 word;
    u32 bits;
    u32 held_word;
    u32 held_bits;
    int unknown_52;
    int unknown_56;
    int unknown_60;
    int unknown_64;
    int truncated;
    u32 bytes_missing;
    int last_packet;
    u32 length;
} WmaProBitReader;

void wmapro_bits_init(WmaProBitReader *reader, WmaProDecoder *decoder);
void wmapro_bits_start(WmaProBitReader *reader);
void wmapro_bits_reset(WmaProBitReader *reader);
int wmapro_bits_packet_remains(WmaProBitReader *reader);
void wmapro_bits_next_packet(WmaProBitReader *reader);
void wmapro_bits_append_partial(WmaProBitReader *reader, u32 skip);
int wmapro_bits_is_finished(WmaProBitReader *reader);
int wmapro_bits_refill(WmaProBitReader *reader, int mode, u32 count);
int wmapro_bits_ensure(WmaProBitReader *reader, u32 count);
int wmapro_bits_get(WmaProBitReader *reader, u32 count, u32 *value);
int wmapro_bits_get_one(WmaProBitReader *reader, u32 count, u32 *value);
int wmapro_bits_peek(WmaProBitReader *reader, u32 count, u32 *value);
int wmapro_bits_peek_four(WmaProBitReader *reader, u32 count, u32 *value);
int wmapro_bits_skip(WmaProBitReader *reader, u32 count);
void wmapro_bits_truncate(WmaProBitReader *reader, u32 count);
u32 wmapro_bits_available(WmaProBitReader *reader);

#endif
