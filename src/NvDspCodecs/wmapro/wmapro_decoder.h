#ifndef WMAPRO_DECODER_H
#define WMAPRO_DECODER_H

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;

#define WMAPRO_NEED_MORE_DATA ((int)0x80040004)

typedef struct {
    int unknown_0[3];
    int frame_size_bits;
    int unknown_16[131];
    int unknown_540;
    int unknown_544[3];
    int wide_header;
    int unknown_560[3];
    u32 packet_size;
} WmaProFormat;

typedef struct {
    s16 *unknown_0[3];
    s16 *first_bin;
} WmaProTile;

typedef struct {
    int unknown_0[15];
    int *coefficients;
    int unknown_64[17];
    s16 bin_count;
    s16 unknown_134;
    int unknown_136[16];
    WmaProTile *tiles;
    int unknown_204[134];
} WmaProChannel;

typedef struct {
    int mantissa;
    int exponent;
} WmaProFloat;

typedef struct {
    WmaProFormat *format;
    int unknown_4[8];
    u16 unknown_36;
    u16 channel_count;
    int unknown_40[2];
    int max_value_bits;
    int max_value;
    int unknown_56;
    int unknown_60[23];
    int unknown_152;
    s16 unknown_156;
    s16 unknown_158;
    s16 unknown_160;
    s16 unknown_162;
    int unknown_164[34];
    WmaProChannel *channels;
    int output_rate;
    int input_rate;
    int unknown_312[42];
    WmaProFloat *step_sizes;
    int unknown_484[14];
    int buffered;
} WmaProDecoder;

#endif
