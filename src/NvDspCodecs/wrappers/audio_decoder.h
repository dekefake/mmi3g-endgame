#ifndef AUDIO_DECODER_H
#define AUDIO_DECODER_H

#include "audio_codec.h"

typedef struct {
    int unknown_0[14];
    int sample_rate;
    int unknown_60[2];
} IAUDDEC_Params;

typedef struct {
    int size;
    int outputFormat;
} IAUDDEC_DynamicParams;

typedef struct {
    int size;
    int numBytes;
} IAUDDEC_InArgs;

typedef struct {
    int size;
    int extendedError;
    int bytesConsumed;
    int unknown_12[2];
    int unknown_20;
} IAUDDEC_OutArgs;

typedef struct {
    int size;
    int extendedError;
    int sampleRate;
    int numChannels;
    int unknown_16[4];
    int numSamples;
    int bitsPerSample;
    XDM_AlgBufInfo bufInfo;
    int unknown_176[3];
} IAUDDEC_Status;

struct IAUDDEC_Obj;

typedef struct {
    void *implementationId;
    void (*algActivate)(struct IAUDDEC_Obj *handle);
    int (*algAlloc)(const IAUDDEC_Params *params, void *parent, IALG_MemRec *memtab);
    int (*algControl)(struct IAUDDEC_Obj *handle, int command, void *status);
    void (*algDeactivate)(struct IAUDDEC_Obj *handle);
    int (*algFree)(struct IAUDDEC_Obj *handle, IALG_MemRec *memtab);
    int (*algInit)(struct IAUDDEC_Obj *handle, const IALG_MemRec *memtab, void *parent, const IAUDDEC_Params *params);
    void (*algMoved)(struct IAUDDEC_Obj *handle, const IALG_MemRec *memtab, void *parent, const IAUDDEC_Params *params);
    int (*algNumAlloc)(void);
    int (*process)(struct IAUDDEC_Obj *handle, XDM_BufDesc *in, XDM_BufDesc *out, IAUDDEC_InArgs *in_args,
                   IAUDDEC_OutArgs *out_args);
    int (*control)(struct IAUDDEC_Obj *handle, int command, IAUDDEC_DynamicParams *params, IAUDDEC_Status *status);
} IAUDDEC_Fxns;

typedef struct IAUDDEC_Obj {
    IAUDDEC_Fxns *fxns;
} IAUDDEC_Obj;

typedef struct {
    Codec codec;
    int unknown_504;
    IAUDDEC_Obj *handle;
    unsigned char *in_pointers[AUDIO_CHANNELS];
    int in_sizes[AUDIO_CHANNELS];
    unsigned char *out_pointers[AUDIO_CHANNELS];
    int out_sizes[AUDIO_CHANNELS];
    XDM_BufDesc in;
    XDM_BufDesc out;
    int in_size;
    int first;
    int unknown_592[4];
} AudioDecoder;

#endif
