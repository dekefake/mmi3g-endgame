#ifndef STARREC_ANALYSIS_H
#define STARREC_ANALYSIS_H

struct PreFilter {
    int hop;
    int size;
    int first;
    int pos;
    int fft;
    const float *window;
    float *state;
    float *work;
};

struct Complex {
    float re;
    float im;
};

struct Features {
    struct Complex *data;
    int shift;
};

int Analysis_Create(int hop, struct PreFilter **filter, struct Features **features) __asm__("FUN_0810d0fc");
void Analysis_Free(struct PreFilter **filter, struct Features **features) __asm__("FUN_0810d094");
void PreFilter_Reset(struct PreFilter *filter) __asm__("FUN_0810d060");
void Srec_ComputeFeatures(struct PreFilter *filter, const short *samples, struct Features *features)
    __asm__("FUN_0810d29c");

#endif
