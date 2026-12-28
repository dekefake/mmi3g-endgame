#ifndef WMADEC_DECODER_H
#define WMADEC_DECODER_H

#include <math.h>

#include "bitstream.h"
#include "format.h"
#include "memory.h"

#define SCALE_SIZE(player, size) \
    ((player)->half_transform ? (size) << (player)->transform_shift : (size))

#define FREE(pointer) \
    if (pointer) { \
        auFree(pointer); \
        pointer = NULL; \
    }

typedef int band_edges[29];

union media_time {
    u64 ticks;
    u32 words[2];
};

struct lms_predictor {
    u8 unknown0[64];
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
    int *band_mask;
    int *resampled_mask;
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
    float *reconstruction;
    u8 unknown1[4];
    int peak_mask;
    int reserved72;
    s16 history_mark;
    u8 unknown2[2];
    float scales[10];
    s16 subframe_index;
    s16 subframe_end;
    s16 subframe_count;
    s16 coefficient_count;
    s16 current_size;
    s16 previous_size;
    s16 next_size;
    s16 reserved134;
    s16 reserved136;
    s16 reserved138;
    s16 reserved140;
    u8 unknown3[6];
    int subframe_length;
    float *reconstruction_origin;
    int *coefficients_origin;
    float max_escape;
    int quant_modifier;
    int channel_scale;
    u8 unknown4[4];
    int reserved176;
    u8 unknown5[4];
    u8 channel_quant;
    u8 unknown6[7];
    struct run_levels *history;
    int mask_size;
    int mask_bands;
    int mask_step;
    int resample_mask;
    u8 unknown7[1284];
    int lms_history[40];
    u8 unknown8[720];
    s16 lms_count;
    u8 unknown9[2];
    struct lms_predictor lms[4];
    u8 unknown10[4];
    int lms_shift;
    u8 unknown11[28];
    int lms_sums[4];
    u8 unknown12[12];
};

struct player {
    float quant_scale;
    int decode_state;
    volatile s8 frame_size_bits;
    u8 unknown0[3];
    int packet_bits;
    s16 run;
    u8 unknown1[2];
    int level;
    int negative;
    u8 unknown2[12];
    int discard_mode;
    u8 unknown3[8];
    int escape_bits;
    int max_escape;
    int version;
    u32 decoder_flags;
    int state;
    int partial_start;
    int sampling_rate;
    u8 unknown4[4];
    u16 channels;
    u8 unknown5[2];
    u32 sample_width;
    u8 unknown6[4];
    u16 valid_bits;
    u8 unknown7[6];
    u32 channel_mask;
    s16 subwoofer;
    u8 unknown8[6];
    int packet_number;
    int packet_count;
    int unified_lossless;
    u8 unknown9[4];
    int subframes_known;
    u8 unknown10[4];
    int previous_known;
    u8 unknown11[4];
    int next_known;
    u8 unknown12[16];
    int lossless;
    u8 unknown13[12];
    int reset_predictors;
    u8 unknown14[14];
    s16 reserved202;
    int bit_reservoir;
    u8 unknown15[8];
    s16 coefficient;
    u8 unknown16[2];
    int coded_size;
    int samples_per_frame;
    u8 unknown17[12];
    int size_count;
    u8 unknown18[4];
    int frame_size;
    int subframe_size;
    u8 unknown19[4];
    int low_band;
    int high_band;
    u8 unknown20[8];
    int in_place;
    u8 unknown21[4];
    int sampling_class;
    u8 unknown22[4];
    int quant_step;
    float output_scale;
    int band_count;
    int *band_starts;
    int subwoofer_cutoff;
    u8 unknown23[4];
    struct channel_info *infos;
    float *reconstruction;
    u8 *band_masks;
    u8 *resampled_masks;
    int *band_counts;
    band_edges *edges;
    u8 ***bark_matrix;
    int *subwoofer_cutoffs;
    int *channel_flags;
    int *skips;
    u8 unknown24[8];
    int seeking;
    u32 seek_skip;
    u32 reserved372;
    u8 unknown25[4];
    int reserved380;
    int reserved384;
    u8 unknown26[20];
    u8 *masks;
    int *mask_values;
    int *mask_history;
    u8 unknown27[4];
    int *coefficients;
    int transform_class;
    int double_transform;
    int half_transform;
    int sample_rate;
    int transform_shift;
    int full_skip;
    int half_size;
    int cutoff;
    int (*unquantize)(struct player *player, struct channel_info *info, int *coefficients);
    u8 unknown28[4];
    int (*next_run)(struct audio_decoder *decoder, struct channel_info *info, int *done);
    u8 unknown29[4];
    void (*inverse_transform)(float *data, int reserved, int size, float *tables, float scale, int kind, int current, int full_skip, int shift);
    u8 unknown30[16];
    float *transform_tables;
    void (*set_sample)(int value, u8 *data, struct player *player, int index);
    int (*get_sample)(const u8 *data, int width, int bits, int index);
    u8 unknown31[8];
    float ***inverse_transforms;
    float *channel_sums;
    float **channel_data;
    float *cosines;
    float *sines;
    u8 drc_reference;
    u8 unknown32[3];
    struct drc *drc;
    int transform_count;
    struct channel_group *transforms;
    s16 coded_channel_count;
    u8 unknown33[2];
    s16 *coded_channels;
    int vector_coding;
    u8 unknown34[28];
    int drc_reserved;
    u8 unknown35[20];
    int lms_update;
    u8 unknown36[68];
    int seekable;
    u8 unknown37[16];
    int first_frame;
    u8 unknown38[12];
    int reserved724;
    int count_lost;
    int reserved732;
    int packet_lost;
    int reserved740;
    int reserved744;
};

struct channel_group {
    int channel_count;
    int *channels;
    int high_band;
    int transform_known;
    int transform_kind;
    u8 unknown0[4];
    int band_enabled[28];
    s8 *angles;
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
    s16 frame_count;
    s16 first_frame;
    int reserved20;
    u8 unknown0[8];
    int reserved32;
    int reserved36;
    int reserved40;
    u8 unknown1[8];
    int reserved52;
    int reserved56;
    int reserved60;
    int frame_bits;
    int reservoir_bits;
    int reservoir_size;
    int residue_state;
    int residue_count;
    u8 unknown2[36];
    int group_count;
    struct channel_group *groups;
    u8 unknown3[20];
    s16 residue_channel;
    s16 reserved150;
    int have_time;
    s16 time_count;
    u8 unknown4[2];
    union media_time time;
    union media_time next_time;
    s64 sample_position;
    int reserved184;
    int frame_state;
    int *channel_order;
    u8 unknown5[2];
    u8 residue_flag;
    u8 unknown6[1];
    s16 residue_run;
    u8 unknown7[2];
    int residue_level;
    u8 unknown8[4];
    int residue_sign;
    int (*lms_predictor)(struct audio_decoder *decoder);
    int reserved220;
    s16 subframe_number;
    u8 unknown9[2];
    struct bitstream stream;
    int (*peek_bits)(struct bitstream *stream, u32 count, u32 *value);
    int (*look_for_bits)(struct bitstream *stream, u32 count);
    s16 run_bits;
    u8 unknown10[2];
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
    u8 unknown11[2];
    int ltrt;
    struct ltrt_downmix *ltrt_downmix;
    int *ltrt_samples;
    int ltrt_sample_count;
    u8 unknown12[4];
    int reserved396;
    u8 unknown13[4];
    float *rotation;
    int *reserved408;
    int *channel_scales;
    int reserved416;
    float *transform;
    float *transform_work;
    int drc;
    struct init_options options;
    int (*decode_subframe)(struct audio_decoder *decoder, int *done);
    int (*decode_coefficients)(struct audio_decoder *decoder, struct channel_info *infos, int *done);
    void (*reset_vector_coder)(struct audio_decoder *decoder);
    int reserved472;
    u8 unknown14[56];
    int step;
    int first_input;
    int pending_samples;
    int no_more_input;
    int gapless;
    u8 variant;
    u8 unknown15[3];
};

#define PACKET_HEADER_BITS(player) \
    ((player)->version <= 2 ? ((player)->bit_reservoir ? (player)->frame_size_bits + 11 : 0) \
                            : (player)->frame_size_bits + 6)

#define FRAME_SIZE_BITS(player) (*(int *)&(player)->frame_size_bits)

#define packet_header_bits(player) low_byte(PACKET_HEADER_BITS(player))

static __inline__ u8 low_byte(int value)
{
    return value;
}

static __inline__ void reset_residue_state(struct audio_decoder *decoder)
{
    decoder->residue_flag = 0;
    decoder->residue_state = 6;
    decoder->residue_run = 0;
    decoder->player->coefficient = 0;
    decoder->residue_count = 0;
    decoder->residue_level = 0;
    decoder->residue_sign = 0;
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
int prvDecodeData(struct audio_decoder *decoder, u16 *samples, s16 *discard);

typedef int (*sample_getter)(const u8 *data, int width, int bits, int index);
typedef void (*sample_setter)(int value, u8 *data, struct player *player, int index);

void prvInitGetSetFn(sample_getter *get, sample_setter *set, u32 key);
int GCD(int a, int b);
void prvInterpolateInit(struct audio_decoder *decoder, int input_rate, int output_rate);
int prvInterpolate2X(struct audio_decoder *decoder, u8 *data, u16 *count, int size);
int prvInterpolateResample(struct audio_decoder *decoder, u8 *data, u16 *count, int size);
int prvInitChDnMix(struct audio_decoder *decoder, int *table);
int prvInitDecodeDRC(struct audio_decoder *decoder, int setting);
int prvChannelDownMix(struct audio_decoder *decoder, u8 *input, int count, u8 *output);
int prvChannelDownMixLtRt(struct audio_decoder *decoder, u8 *input, u16 *count, u8 *output);
int prvPostProcChannelXformV3(struct audio_decoder *decoder, u8 *data, int count);
int auGetPCM(struct player *player, u16 *count, u8 **channels, u32 size, int gapless);
int drcDecode(struct drc *drc, u8 reference, u8 *data, u16 count, int setting);
int auGetTransformFromGivensFactors(s8 *angles, u8 *signs, int channel_count, int channels, float *matrix,
                                    float *work0, float *work1);
int audecGetPCMWrap(struct audio_decoder *decoder, int samples, u32 *done, u8 *data, u32 size, int *bytes,
                    s64 *time, int *step, const struct init_options *options, int reserved);

int prvDecodeSubFrame(struct audio_decoder *decoder, int *done);
int prvDecodeSubFrameHighRate(struct audio_decoder *decoder, int *done);
int auResampleMaskV3(struct player *player, int *mask, int mask_size, int mask_bands, int *resampled, int size, int count);
float qstCalcQuantStepModifier(int step, int modifier);
float prvWeightedModifiedQuantizationV3(struct player *player, struct channel_info *info, int band, u8 original);
int prvGivensMultiplyFactors(s8 *angles, int *matrix, int count, int channels, int *work0, int *work1);
int prvResetLMSPredictor(struct player *player, struct lms_predictor *predictor);

#define MULT30(a, b) ((int)(((s64)(a) * (b)) >> 30))

extern const float g_rgfltDBPower10V3[];
extern const int g_fltRotationCos[];
extern const int g_fltRotationSin[];
extern const float rgiMaskMinusPower10[];




extern const float rgDBPower10[];
extern const float rgfltDBPowerExponentScale[];
extern const float *const rgSinCosTables[];
extern const float g_rgfltMultiXIDCT[];

void prvCalcQ1Q2(struct player *player, int first, s16 previous, s16 current, s16 *start, s16 *end);
void prvCalcQ3Q4(struct player *player, int first, s16 current, s16 next, int offset, s16 *start, s16 *end);
float qstCalcQuantStep(int step);
extern const u32 g_rgiBarkFreqV2[];
extern const u32 g_rgiBarkFreqV3[];

#endif
