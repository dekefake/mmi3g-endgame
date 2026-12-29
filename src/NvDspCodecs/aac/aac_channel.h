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
    unsigned short *correlated;
} AacNoise;

enum { AAC_ZERO_CODEBOOK = 0, AAC_RESERVED_CODEBOOK = 12, AAC_NOISE_CODEBOOK = 13, AAC_INTENSITY_OUT, AAC_INTENSITY_IN };

#define AAC_SHORT_BANDS 16

typedef struct {
    short mask_present;
    int used[49];
} AacStereo;

typedef struct {
    int *coefficients;
    short *scale_factors;
    char *codebooks;
    int *unknown_12;
    AacIcsInfo ics;
    AacTns tns;
    AacPulse pulse;
    short common_window;
    short element_tag;
    short global_gain;
    AacStereo *stereo;
    AacNoise noise;
} AacChannel;

typedef struct {
    int unknown_0[8];
    int channel;
} AacElement;

void aac_noise_set_correlated(AacChannel *channel, short group, short band);
short aac_noise_is_used(const AacChannel *channel, short group, short band);

enum {
    AAC_ERROR_CODEBOOK = -26623,
    AAC_ERROR_GAIN_CONTROL = -26620,
    AAC_ERROR_OVERRUN = -26617,
    AAC_ERROR_MAX_SFB = -26615
};

void aac_tns_filter_order12(int *spectrum, int count, int step, const int *lpc, int *state, int shift);
void aac_pulse_read(AacBitBuffer *buffer, AacPulse *pulse);
int aac_tns_read(AacBitBuffer *buffer, AacChannel *channel, const AacTables *tables);
void aac_noise_read(AacChannel *channel, AacBitBuffer *buffer, const AacCodebookInfo *codebook, int global_gain, int band,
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
                         short common_window);
void aac_decode_single_channel(AacChannel **channels, AacElement *element, const AacTables *tables);
void aac_shift_samples(int *samples, int count, int shift);
void aac_noise_apply(AacChannel **channels, short channel, const AacTables *tables);
void aac_tns_apply(AacChannel *channel, short bands, const AacTables *tables);

#endif
