#ifndef WMAPRO_DECODER_H
#define WMAPRO_DECODER_H

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;

#define WMAPRO_INVALID_ARGUMENT ((int)0x80070057)
#define WMAPRO_NEED_MORE_DATA ((int)0x80040004)

typedef int (*WmaProGetSample)(u8 *samples, int bytes, int bits, int index);
typedef void (*WmaProPutSample)(int value, u8 *samples, int bytes, int index);

typedef struct {
    int mantissa;
    int exponent;
} WmaProFloat;

typedef struct {
    int unknown_0[3];
    int frame_size_bits;
    int unknown_16[135];
    int wide_header;
    int unknown_560[3];
    u32 packet_size;
} WmaProFormat;

typedef struct {
    int unknown_0[2];
    s16 *unknown_8;
    s16 *first_bin;
    u8 *unknown_16;
    int unknown_20;
} WmaProTile;

typedef struct {
    int unknown_0;
    int *scale_factors;
    int *band_scales;
    int unknown_12[12];
    int *coefficients;
    int unknown_64[2];
    int *samples;
    int highest_scale;
    int unknown_80;
    s16 unknown_84;
    s16 unknown_86;
    int unknown_88[10];
    s16 unknown_128;
    s16 unknown_130;
    s16 band_count;
    s16 unknown_134;
    s16 unknown_136;
    s16 unknown_138;
    s16 unknown_140;
    s16 unknown_142;
    int unknown_144[11];
    char unknown_188;
    u8 unknown_189[3];
    WmaProFloat step;
    WmaProTile *tiles;
    u32 unknown_204;
    int unknown_208;
    int unknown_212;
    int coded;
    int unknown_220[130];
} WmaProChannel;

typedef struct {
    WmaProFormat *format;
    int unknown_4[8];
    s16 unknown_36;
    u16 channel_count;
    int unknown_40;
    int unknown_44;
    int value_bits;
    int value_mask;
    int version;
    int unknown_60[5];
    int sample_bytes;
    int sample_bits;
    int sample_format;
    int unknown_92;
    s16 unknown_96;
    u16 valid_bits;
    int unknown_100[13];
    int unknown_152;
    s16 unknown_156;
    s16 unknown_158;
    s16 unknown_160;
    s16 unknown_162;
    int unknown_164[20];
    int unknown_244;
    int unknown_248[5];
    int unknown_268;
    int unknown_272[3];
    int band_count;
    int unknown_288[3];
    WmaProChannel *channels;
    int output_rate;
    int input_rate;
    int unknown_312[20];
    int opened;
    int unknown_396[16];
    int unknown_460;
    int unknown_464[2];
    void (*unknown_472)(void);
    int unknown_476;
    WmaProFloat *step_sizes;
    int unknown_484[5];
    WmaProPutSample put_sample;
    WmaProGetSample get_sample;
    int unknown_512[4];
    int active_count;
    int unknown_532;
    s16 *active_channels;
    int buffered;
    int unknown_544[11];
} WmaProDecoder;

#endif
