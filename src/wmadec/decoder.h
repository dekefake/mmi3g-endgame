#ifndef WMADEC_DECODER_H
#define WMADEC_DECODER_H

#include "bitstream.h"
#include "format.h"
#include "memory.h"

struct player {
    u8 unknown0[8];
    volatile s8 frame_size_bits;
    u8 unknown1[3];
    int packet_bits;
    u8 unknown2[44];
    int version;
    u32 decoder_flags;
    int state;
    u8 unknown3[12];
    u16 channels;
    u8 unknown4[2];
    u32 channel_count;
    u8 unknown5[4];
    u16 valid_bits;
    u8 unknown6[6];
    u32 channel_mask;
    u8 unknown7[96];
    int bit_reservoir;
    u8 unknown8[524];
};

struct audio_decoder {
    struct player *player;
    struct channel_info *channel_infos;
    u8 unknown0[4];
    int lost;
    u8 unknown1[540];
};

#define PACKET_HEADER_BITS(player) \
    ((player)->version <= 2 ? ((player)->bit_reservoir ? (player)->frame_size_bits + 11 : 0) \
                            : (player)->frame_size_bits + 6)

#define packet_header_bits(player) low_byte(PACKET_HEADER_BITS(player))

static __inline__ u8 low_byte(int value)
{
    return value;
}

#endif
