#ifndef AAC_CHANNEL_H
#define AAC_CHANNEL_H

#include "aac_ics.h"

#define AAC_TNS_FILTERS 3
#define AAC_TNS_MAX_ORDER 31
#define AAC_MAX_PULSES 4

typedef struct {
    short start_band;
    short stop_band;
    signed char direction;
    char resolution;
    char order;
    char coefficients[AAC_TNS_MAX_ORDER];
} AacTnsFilter;

typedef struct {
    int present;
    char filters[AAC_WINDOWS];
    AacTnsFilter filter[AAC_WINDOWS][AAC_TNS_FILTERS];
} AacTns;

typedef struct {
    int present;
    short last;
    short start_band;
    short offsets[AAC_MAX_PULSES];
    short amplitudes[AAC_MAX_PULSES];
} AacPulse;

typedef struct {
    unsigned short used[16];
    short energy;
    unsigned char active;
} AacNoise;

typedef struct {
    unsigned short correlated[16];
    short random[1];
} AacNoiseCorrelation;

typedef struct {
    short seed;
    short frame;
} AacNoiseRandom;

enum { AAC_ZERO_CODEBOOK = 0, AAC_RESERVED_CODEBOOK = 12, AAC_NOISE_CODEBOOK = 13, AAC_INTENSITY_OUT, AAC_INTENSITY_IN };

#define AAC_SHORT_BANDS 16

typedef struct {
    short mask_present;
    int used[64];
} AacStereo;

typedef struct AacChannel {
    short *coefficients;
    short *scale_factors;
    char *codebooks;
    int *spectrum;
    AacIcsInfo ics;
    AacTns tns;
    AacPulse pulse;
    short common_window;
    short element_tag;
    short global_gain;
    AacStereo *stereo;
    AacNoise noise;
    AacNoiseCorrelation *correlation;
    AacNoiseRandom *random;
} AacChannel;

typedef struct {
    int unknown_0[8];
    int channel;
} AacElement;

void aac_noise_set_correlated(AacChannel *channel, short group, short band);
short aac_noise_is_used(const AacChannel *channel, short group, short band);

#define AAC_FRAME_LINES 1024
#define AAC_SHORT_LINES 128

typedef struct {
    const unsigned char *next;
    int position;
    int bits_left;
} AacHuffmanReader;

enum {
    AAC_ERROR_CODEBOOK = -26623,
    AAC_ERROR_COUPLING = -26621,
    AAC_ERROR_GAIN_CONTROL = -26620,
    AAC_ERROR_OVERRUN = -26617,
    AAC_ERROR_ELEMENT = -26616,
    AAC_ERROR_MAX_SFB = -26615,
    AAC_ERROR_HUFFMAN = -26614
};

void aac_tns_filter_order12(int *spectrum, int count, int step, const int *lpc, int *state, int shift);
void aac_pulse_read(AacBitBuffer *buffer, AacPulse *pulse);
int aac_tns_read(AacBitBuffer *buffer, AacChannel *channel, const AacTables *tables);
void aac_noise_read(AacChannel *channel, AacBitBuffer *buffer, const void *codebook, int global_gain, int band,
                    int group, const AacTables *tables);
int aac_read_scale_factor(AacBitBuffer *buffer, const AacCodebookInfo *codebook, const AacTables *tables);
int aac_read_long_sections(AacBitBuffer *buffer, AacChannel *channel);
void aac_read_long_scale_factors(AacBitBuffer *buffer, AacChannel *channel, short global_gain, const AacTables *tables);
int aac_read_long_spectrum(AacBitBuffer *buffer, AacChannel *channel, const AacTables *tables);
int aac_read_short_sections(AacBitBuffer *buffer, AacChannel *channel);
void aac_read_short_scale_factors(AacBitBuffer *buffer, AacChannel *channel, short global_gain, const AacTables *tables);
int aac_read_short_spectrum(AacBitBuffer *buffer, AacChannel *channel, const AacTables *tables);
void aac_clear_side_info(AacChannel *channel);
int aac_read_short_stream(AacBitBuffer *buffer, AacChannel *channel, short global_gain, const AacTables *tables);
int aac_read_long_stream(AacBitBuffer *buffer, AacChannel *channel, short global_gain, const AacTables *tables);
int aac_read_channel_stream(AacBitBuffer *buffer, AacChannel *channel, const AacTables *tables);
int aac_read_single_channel(AacBitBuffer *buffer, AacChannel **channels, AacElement *element, const AacTables *tables, int *tag);
int aac_read_channel_pair(AacBitBuffer *buffer, AacChannel **channels, AacElement *element, const AacTables *tables, int *tag);
void aac_decode_channel_pair(AacChannel **channels, const AacTables *tables);
void aac_correlate_noise(AacChannel **channels);
void aac_read_stereo_mask(AacBitBuffer *buffer, AacStereo *stereo, int groups, int bands);
void aac_apply_mid_side(AacChannel **channels, const short *offsets, const short *lengths, int groups, short bands);
void aac_apply_intensity(AacChannel **channels, const short *offsets, const short *lengths, int groups, short bands,
                         short common_window, const AacTables *tables);
void aac_scale_intensity(const int *in, int *out, int count, int shift, short scale);
void aac_decode_single_channel(AacChannel **channels, AacElement *element, const AacTables *tables);
void aac_shift_samples(int *samples, int count, int shift);
void aac_dequantize(int *out, const short *in, int count, const int *pow43);
void aac_scale_band(int scale_factor, int *spectrum, int count, const short *pow2_quarter);
void aac_scale_spectrum(int *spectrum, const short *scale_factors, int bands, const short *offsets, const AacTables *tables);
void aac_window(const int *in, const int *overlap, short *out, const short *window, short shift, short count, short stride);
int aac_huffman_decode(AacHuffmanReader *reader, const AacCodebookInfo *codebook, short *out, const short *offsets, int first_band,
                       int last_band, int windows, const AacTables *tables);
void aac_pulse_apply(const AacPulse *pulse, const short *band_offsets, short *coefficients);
void aac_round_samples(short *out, const int *in, int shift, int count);
void aac_window_overlap(const int *in, const short *overlap, short *out, const short *window, short shift, short count, short stride);
void aac_interleave(short *out, const short *in, int count, short stride);
void aac_interleave_overlap(short *out, short *overlap, const short *next, short stride);
void aac_window_flat_stride(const int *in, short *out, short shift, short stride);
void aac_window_flat(const int *in, short *out, int shift);
void aac_noise_apply(AacChannel **channels, short channel, const AacTables *tables);
void aac_tns_apply(AacChannel *channel, short bands, const AacTables *tables);

#endif
