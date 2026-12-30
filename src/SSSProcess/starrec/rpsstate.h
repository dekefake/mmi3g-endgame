#ifndef STARREC_RPSSTATE_H
#define STARREC_RPSSTATE_H

struct Complex;
struct RpsTable;

struct RpsWork {
    float *window;
    float *f4;
    float *f8;
    int half;
    int nbuffers;
    int f20;
    float f24;
    int step;
    int length;
    float *f36;
    float *f40;
    float *f44;
};

struct RpsState {
    int rate;
    int size;
    int order;
    int *first;
    int *count;
    float *weights;
    struct RpsWork *work;
};

struct RpsExtra {
    float *values;
    float gain;
};

int Feat_Init(struct RpsState *state, float warp) __asm__("FUN_0810e820");
int Feat_Create(struct RpsState **handle, struct RpsExtra **extra, int rate, int size, int order)
    __asm__("FUN_0810eba4");
void RpsState_Free(struct RpsState **handle, struct RpsExtra **extra) __asm__("FUN_0810e440");
int RpsState_GetSize(struct RpsState *state) __asm__("FUN_0810e7ec");
int Feat_Compute(struct RpsState *state, struct RpsExtra *extra, struct Complex *data, int shift)
    __asm__("FUN_0810e4fc");
int Feat_ToInt(const struct RpsExtra *extra, struct RpsTable *table, const struct RpsState *state)
    __asm__("FUN_0810e760");

#endif
