#ifndef WMADEC_DRC_H
#define WMADEC_DRC_H

#include "types.h"

struct player;

struct drc_point {
    double level;
    double output;
    double slope;
};

struct drc_options {
    int state;
    int prepared;
    int normalize;
    u32 content[4];
    double limit;
    int compress;
    int reserved40;
    int reserved44;
    struct drc_point *points;
    int point_count;
    int reserved56;
    double ratio;
    double release;
    int reserved76;
    int reserved80;
    int reserved84;
    double smoothing;
    double window;
    int reserved104;
    double knee_width;
    int reserved116;
    int reserved120;
    int use_window;
    int use_tables;
    int reserved132;
};

struct drc {
    struct drc_options options;
    int reserved136;
    int reserved140;
    double window_scale;
    int reserved152;
    int reserved156;
    float levels[10];
    void *window;
    void *window_state;
    double gain;
    double knee_slope;
    double knee;
    int reserved232;
    int reserved236;
    int reserved240;
    int reserved244;
    int reserved248;
    float reserved252;
    float reserved256;
    float reserved260;
    float reserved264;
    float reserved268;
    float reserved272;
    int channels;
    float **scale;
    float **slope;
    float **scale_memory;
    float **slope_memory;
    float reserved296;
    void *indexes;
    int reserved304;
    int reserved308;
    int reserved312;
    int reserved316;
    int reserved320;
    void *peaks;
    void *powers;
};

struct drc_data {
    int type;
    int valid;
    u32 content[4];
    int reserved24;
    int sample_rate;
    int channels;
    int sample_width;
    int valid_bits;
    struct player *player;
    int integer_samples;
};

union drc_level {
    double value;
    int sample;
};

struct drc_level_info {
    u32 peak_type;
    u32 rms_type;
    union drc_level peak;
    union drc_level rms;
};

extern float g_drcIndexToSF[256];
extern int g_drcIndexToSFInit;

int drcSuggestedDesiredRmsPeakWMA(const struct drc_level_info *info, double *rms, double *peak, short profile);
double drcBoostPeakChop(double rms, double desired_rms, double peak, double desired_peak);
int drcInit(struct drc *drc, int channel, struct drc_data *data, struct drc_options *options);
void drcSetDefaultOptions(struct drc_options *options);
void drcDataZero(struct drc_data *data);
void drcZero(struct drc *drc);
void drcFree(struct drc *drc);
double drcApplyDrcCurve(struct drc *drc, double level);
double drcGetDrcCurveScale(struct drc *drc, double level);
double drcGetRmsNormCurveScale(struct drc *drc, double level);
double drcGetScaleFactor(struct drc *drc, double level);
int drcCreateScaleTables(struct drc *drc, int channel);
int drcCreateUnquantTables(void);

#endif
