#ifndef WMADEC_DECODER_H
#define WMADEC_DECODER_H

#include "bitstream.h"
#include "format.h"
#include "memory.h"

union media_time {
    u64 ticks;
    u32 words[2];
};

struct run_levels {
    s16 count[2];
    u8 *memory;
    s16 *positions;
    s16 *values;
    s16 *tail;
    u8 unknown0[4];
};

struct channel_info {
    int position;
    s16 *starts;
    s16 *sizes;
    u8 *masks;
    int *mask_values;
    int *mask_history;
    void *huffman;
    void *runs;
    void *levels;
    int band_count;
    int reserved40;
    u8 unknown0[8];
    int reserved52;
    int *coefficients;
    int *reconstruction;
    u8 unknown1[4];
    int subframe_start;
    u8 unknown2[4];
    s16 history_mark;
    u8 unknown3[2];
    float scales[10];
    s16 subframe_index;
    s16 subframe_end;
    s16 subframe_count;
    u8 unknown4[2];
    s16 current_size;
    s16 previous_size;
    s16 next_size;
    s16 reserved134;
    s16 reserved136;
    s16 reserved138;
    s16 reserved140;
    u8 unknown5[10];
    int *reconstruction_origin;
    int *coefficients_origin;
    float max_escape;
    u8 unknown6[12];
    int reserved176;
    u8 unknown7[12];
    struct run_levels *history;
    u8 unknown8[2504];
};

struct player {
    u8 unknown0[4];
    int decode_state;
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
    u32 sample_width;
    u8 unknown5[4];
    u16 valid_bits;
    u8 unknown6[6];
    u32 channel_mask;
    u8 unknown7[8];
    int packet_number;
    int packet_count;
    u8 unknown8[80];
    int bit_reservoir;
    u8 unknown9[16];
    int samples_per_frame;
    u8 unknown10[24];
    int subframe_size;
    u8 unknown11[4];
    int low_band;
    int high_band;
    u8 unknown12[8];
    int in_place;
    u8 unknown13[4];
    int sampling_class;
    u8 unknown14[12];
    int mask_stride;
    u8 unknown15[12];
    struct channel_info *infos;
    int *reconstruction;
    u8 *starts;
    u8 *sizes;
    u8 unknown16[16];
    int *channel_flags;
    u8 unknown17[28];
    int reserved380;
    int reserved384;
    u8 unknown18[20];
    u8 *masks;
    int *mask_values;
    int *mask_history;
    u8 unknown19[4];
    int *coefficients;
    u8 unknown20[8];
    int half_transform;
    int sample_rate;
    int transform_shift;
    u8 unknown21[4];
    int half_size;
    u8 unknown22[12];
    int (*next_run)(struct player *player);
    u8 unknown23[56];
    float *cosines;
    float *sines;
    u8 drc_reference;
    u8 unknown24[3];
    struct drc *drc;
    int transform_count;
    struct channel_group *transforms;
    u8 unknown25[8];
    int vector_coding;
    u8 unknown26[144];
    int first_frame;
    u8 unknown27[12];
    int reserved724;
    int reserved728;
    int reserved732;
    int reserved736;
    int reserved740;
    int reserved744;
};

struct channel_group {
    int channel_count;
    int *channels;
    u8 unknown0[4];
    int transform_known;
    u8 unknown1[120];
    int *angles;
    u8 *signs;
    int *transform;
    float *matrix;
};

struct init_options {
    u16 flags;
    u8 unknown0[2];
    int *downmix_table;
    int desired_rms;
    int desired_peak;
    int reference_rms;
    int reference_peak;
    s16 drc_setting;
    u8 unknown1[2];
};

struct audio_decoder {
    struct player *player;
    struct channel_info *channel_infos;
    u8 *subframe_configs;
    int lost;
    u8 unknown0[4];
    int reserved20;
    u8 unknown1[8];
    int reserved32;
    int reserved36;
    int reserved40;
    u8 unknown2[8];
    int reserved52;
    int reserved56;
    int reserved60;
    u8 unknown3[56];
    int group_count;
    struct channel_group *groups;
    u8 unknown4[24];
    int have_time;
    s16 time_count;
    u8 unknown5[2];
    union media_time time;
    union media_time next_time;
    s64 sample_position;
    int reserved184;
    int frame_state;
    int *channel_order;
    u8 unknown6[20];
    int (*lms_predictor)(struct audio_decoder *decoder);
    int reserved220;
    u8 unknown7[4];
    struct bitstream stream;
    int (*peek_bits)(struct bitstream *stream, u32 count, u32 *value);
    int (*look_for_bits)(struct bitstream *stream, u32 count);
    u8 unknown8[4];
    int upsample;
    int downsample;
    int resample;
    int input_step;
    int output_step;
    int output_rate;
    int output_phase;
    int *previous_samples;
    int *next_samples;
    int downmix;
    int convert_bits;
    int output_channels;
    int sample_width;
    float **downmix_matrix;
    int *channel_samples;
    u16 output_bits;
    u8 unknown9[2];
    int ltrt;
    struct ltrt_downmix *ltrt_downmix;
    int *ltrt_samples;
    int ltrt_sample_count;
    u8 unknown10[4];
    int reserved396;
    u8 unknown11[4];
    float *rotation;
    int *reserved408;
    float *channel_scales;
    int reserved416;
    float *transform;
    float *transform_work;
    int drc;
    struct init_options options;
    u8 unknown12[4];
    int (*decode_coefficients)(struct audio_decoder *decoder);
    void (*reset_vector_coder)(struct audio_decoder *decoder);
    int reserved472;
    u8 unknown13[56];
    int step;
    int first_input;
    int pending_samples;
    int no_more_input;
    int gapless;
    u8 variant;
    u8 unknown14[3];
};

#define PACKET_HEADER_BITS(player) \
    ((player)->version <= 2 ? ((player)->bit_reservoir ? (player)->frame_size_bits + 11 : 0) \
                            : (player)->frame_size_bits + 6)

#define packet_header_bits(player) low_byte(PACKET_HEADER_BITS(player))

static __inline__ u8 low_byte(int value)
{
    return value;
}

int prvDecDelete(struct audio_decoder *decoder);
void prvDeletePcInfoDEC(struct audio_decoder *decoder, struct channel_info *infos);
int prvAllocChannelGrpInfo(struct channel_group **groups, int channels);
void prvDeleteChannelGrpInfo(struct channel_group **groups, int channels);
int prvDecLMSPredictor_I16_C(struct audio_decoder *decoder);
int prvDecLMSPredictor_I32_C(struct audio_decoder *decoder);
void auDeletePcInfoCommon(struct player *player, struct channel_info *infos);
void auDelete(struct player *player);
int audecReset(struct audio_decoder *decoder);
int prvResetNonStopFnPtrs(struct audio_decoder *decoder);
int prvDecodeInfo(struct audio_decoder *decoder);
int prvDecodeData(struct audio_decoder *decoder, u16 *samples, int discard);

typedef int (*sample_getter)(const u8 *data, int width, int bits, int index);
typedef void (*sample_setter)(int value, u8 *data, struct player *player, int index);

void prvInitGetSetFn(sample_getter *get, sample_setter *set, u32 key);
int GCD(int a, int b);
void prvInterpolateInit(struct audio_decoder *decoder, int input_rate, int output_rate);
int prvInterpolate2X(struct audio_decoder *decoder, u8 *data, u16 *count, int size);
int prvInterpolateResample(struct audio_decoder *decoder, u8 *data, u16 *count, int size);
int prvInitChDnMix(struct audio_decoder *decoder, int *table);
int prvInitDecodeDRC(struct audio_decoder *decoder, int setting);
int prvChannelDownMix(struct audio_decoder *decoder, u8 *input, u16 count, u8 *output);
int prvChannelDownMixLtRt(struct audio_decoder *decoder, u8 *input, u16 *count, u8 *output);
int prvPostProcChannelXformV3(struct audio_decoder *decoder, u8 *data, int count);
int auGetPCM(struct player *player, u16 *count, u8 **channels, u32 size, int gapless);
int drcDecode(struct drc *drc, u8 reference, u8 *data, u16 count, int setting);
int auGetTransformFromGivensFactors(int *angles, u8 *signs, int channel_count, u16 channels, float *matrix,
                                    float *work0, float *work1);
int audecGetPCMWrap(struct audio_decoder *decoder, int samples, u32 *done, u8 *data, u32 size, int *bytes,
                    s64 *time, int *step, const struct init_options *options, int reserved);

#endif
