#ifndef STARREC_ANALYSIS_H
#define STARREC_ANALYSIS_H

struct PreFilter {
    int hop;
    int size;
    int first;
    int count;
    int fft;
    const float *window;
    float *state;
    float *work;
};

struct Features {
    float *data;
    int shift;
};

#endif
