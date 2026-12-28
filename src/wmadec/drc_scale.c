/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include <math.h>

#include "drc.h"

double drcGetDrcCurveScale(struct drc *drc, double level)
{
    return drcApplyDrcCurve(drc, level) - level;
}

double drcGetRmsNormCurveScale(struct drc *drc, double level)
{
    if (level <= drc->knee)
        return drc->gain;
    return drc->gain + drc->knee + (level - drc->knee) * drc->knee_slope - level;
}

static __inline__ double from_decibels(double level)
{
    return exp(2.30258509299405 * (level / 20.0));
}

double drcGetScaleFactor(struct drc *drc, double level)
{
    double scale;

    if (drc->options.compress && drc->options.normalize) {
        if (!drc->options.points) {
            scale = drcGetRmsNormCurveScale(drc, level);
        } else {
            double output = drcApplyDrcCurve(drc, level);

            scale = drcGetRmsNormCurveScale(drc, output) + (output - level);
        }
    } else if (drc->options.compress) {
        scale = drcGetDrcCurveScale(drc, level);
    } else if (drc->options.normalize) {
        scale = drcGetRmsNormCurveScale(drc, level);
    } else {
        scale = 0.0;
    }
    return from_decibels(scale);
}
