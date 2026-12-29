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

typedef struct {
    int *coefficients;
    short *scale_factors;
    char *codebooks;
    char *unknown_12;
    AacIcsInfo ics;
    AacTns tns;
    AacPulse pulse;
    short common_window;
    short element_tag;
    short global_gain;
    int unknown_1008;
    AacNoise noise;
} AacChannel;

void aac_tns_filter_order12(int *spectrum, int count, int step, const int *lpc, int *state, int shift);

#endif
