#ifndef WMADEC_DOWNMIX_H
#define WMADEC_DOWNMIX_H

#include "buffer_filter.h"

struct ltrt_downmix {
    struct buffer_filter surround;
    struct scale_delay left;
    struct scale_delay right;
    struct scale_delay center;
    struct scale_delay lfe;
    int peak_limit;
    float unity_gain;
    float gain;
    float attack;
    float attack_history;
    float release;
    float release_history;
    int threshold;
    float knee_offset;
    float knee_slope;
};

void ltrtDownmixZero(struct ltrt_downmix *downmix);
void ltrtDownmixFree(struct ltrt_downmix *downmix);
int ltrtDownmix51(struct ltrt_downmix *downmix, int *left, int *right, int *center, int *lfe, int *left_surround,
                  int *right_surround, int *surround, int count, int *output_count);
int ltrtDownmix51Flush(struct ltrt_downmix *downmix, int *left, int *right, int *center, int *lfe,
                       int *left_surround, int *right_surround, int *surround, int count, int *output_count);

#endif
