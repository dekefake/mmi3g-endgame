#ifndef SBCENC_ALG_H
#define SBCENC_ALG_H

#include "wrappers/audio_encoder.h"
#include "sbcenc.h"

#define IALG_SCRATCH 0
#define IALG_PERSIST 1

#define XDM_SETDEFAULT 4
#define XDM_EOK 0
#define XDM_EFAIL -2

#define SBCENC_MEMRECS 3
#define SBCENC_ALIGNMENT 32

typedef struct {
    int size;
    int encodingPreset;
    int maxSampleRate;
    int maxBitrate;
    int maxNoOfCh;
    int dataEndianness;
    int subbands;
    int blocks;
    int bitpool;
    int allocation;
    int channelMode;
    int sampleRate;
    int inputBitsPerSample;
    int outputReserve;
} SBCENC_Params;

typedef struct {
    IAUDENC_DynamicParams audenc;
} SBCENC_DynamicParams;

typedef struct {
    int size;
    int extendedError;
    int bytesGenerated;
    int bytesConsumed;
    int unknown_16;
    int error;
} SBCENC_OutArgs;

typedef struct {
    IAUDENC_Obj alg;
    sbc_t *sbc;
} SBCENC_Obj;

void sbcenc_fill_fxns(IAUDENC_Fxns *fxns, SBCENC_Params *params);

#endif
