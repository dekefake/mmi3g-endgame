/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include <math.h>

#include "drc.h"

#define SILENCE (-200.0)
#define FULL_SCALE 8388608.0
#define DECIBELS(sample) (-20.0 * log10(FULL_SCALE / (sample)))
#define LEVEL(sample) ((sample) > 0.0 ? (DECIBELS(sample) > SILENCE ? DECIBELS(sample) : SILENCE) : SILENCE)
#define MIN_ZERO(level) ((level) > 0.0 ? 0.0 : (level))
#define SOFTEN(level, excess, slope) ((level) + ((excess) > 0.0 ? (excess) * (slope) : 0.0))

static __inline__ double sample_level(double sample)
{
    return LEVEL(sample);
}

static __inline__ int level_in_decibels(union drc_level level, double *decibels, u32 type)
{
    int result = 0;
    double value = 0.0;

    switch (type) {
    case 1:
        value = level.value;
        break;
    case 2:
        value = sample_level(level.sample << 24);
        break;
    case 3:
        value = sample_level(level.sample << 8);
        break;
    default:
        result = E_INVALIDARG;
        break;
    }
    if (decibels)
        *decibels = value;
    return result;
}

int drcSuggestedDesiredRmsPeakWMA(const struct drc_level_info *info, double *rms, double *peak, short profile)
{
    int result;
    double measured_rms;
    double measured_peak;
    double desired_rms = 0.0;
    double desired_peak = 0.0;
    double excess;

    result = level_in_decibels(info->rms, &measured_rms, info->rms_type);
    if (result < 0)
        goto done;
    result = level_in_decibels(info->peak, &measured_peak, info->peak_type);
    if (result < 0)
        goto done;
    if (profile == 1) {
        excess = measured_peak - (measured_rms + 12.0);

        desired_rms = MIN_ZERO(SOFTEN(measured_rms, excess, 0.1));
        desired_peak = MIN_ZERO(desired_rms + 12.0);
    }
    if (profile == 2) {
        excess = measured_peak - (measured_rms + 6.0);

        desired_rms = MIN_ZERO(SOFTEN(measured_rms, excess, 0.25));
        desired_peak = MIN_ZERO(desired_rms + 6.0);
    }
done:
    if (rms)
        *rms = desired_rms;
    if (peak)
        *peak = desired_peak;
    return result;
}
