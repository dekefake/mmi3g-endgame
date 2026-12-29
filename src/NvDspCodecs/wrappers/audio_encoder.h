#ifndef AUDIO_ENCODER_H
#define AUDIO_ENCODER_H

#include "audio_codec.h"

#define COMMANDS 10
#define ENCODED_BUFFER_SIZE 0x8000
#define ENCODED_BLOCK_SIZE 0x4000
#define ENCODER_TASK_STACK 0x2800
#define SYSTEM_CLOCK_RATE 90000.0f

typedef struct {
    int size;
    int unknown_4;
    int bitRate;
    int sampleRate;
    int numChannels;
    int numLFEChannels;
    int inputBitsPerSample;
} IAUDENC_DynamicParams;

typedef struct {
    int size;
    int numInSamples;
} IAUDENC_InArgs;

typedef struct {
    int size;
    int extendedError;
    int bytesConsumed;
    int bytesGenerated;
    int unknown_16;
    int unknown_20;
} IAUDENC_OutArgs;

typedef struct {
    int size;
    int extendedError;
    XDM_AlgBufInfo bufInfo;
} IAUDENC_Status;

struct IAUDENC_Obj;

typedef struct {
    void *implementationId;
    void (*algActivate)(struct IAUDENC_Obj *handle);
    int (*algAlloc)(const void *params, void *parent, IALG_MemRec *memtab);
    int (*algControl)(struct IAUDENC_Obj *handle, int command, void *status);
    void (*algDeactivate)(struct IAUDENC_Obj *handle);
    int (*algFree)(struct IAUDENC_Obj *handle, IALG_MemRec *memtab);
    int (*algInit)(struct IAUDENC_Obj *handle, const IALG_MemRec *memtab, void *parent, const void *params);
    void (*algMoved)(struct IAUDENC_Obj *handle, const IALG_MemRec *memtab, void *parent, const void *params);
    int (*algNumAlloc)(void);
    int (*process)(struct IAUDENC_Obj *handle, XDM_BufDesc *in, XDM_BufDesc *out, IAUDENC_InArgs *in_args,
                   IAUDENC_OutArgs *out_args);
    int (*control)(struct IAUDENC_Obj *handle, int command, IAUDENC_DynamicParams *params, IAUDENC_Status *status);
} IAUDENC_Fxns;

typedef struct IAUDENC_Obj {
    IAUDENC_Fxns *fxns;
} IAUDENC_Obj;

typedef struct {
    Codec codec;
    int unknown_504;
    IAUDENC_Obj *handle;
    unsigned char *in_pointers[AUDIO_CHANNELS];
    int in_sizes[AUDIO_CHANNELS];
    unsigned char *out_pointers[AUDIO_CHANNELS];
    int out_sizes[AUDIO_CHANNELS];
    XDM_BufDesc in;
    XDM_BufDesc out;
    int in_size;
    int unknown_588[5];
    int unknown_608;
    unsigned bit_rate;
    unsigned sample_rate;
    unsigned channels;
    unsigned bits;
    int unknown_628[3];
    int max_speed_mp3;
    int max_speed_sbc;
} AudioEncoder;

extern SEM_Attrs SEM_ATTRS;
extern char *var_8081c1a0[];

extern void *memcpy(void *to, const void *from, unsigned size);
extern void QUE_put(QUE_Handle queue, void *element);
extern QUE_Handle QUE_create(void *attrs);
extern SEM_Handle SEM_create(int count, SEM_Attrs *attrs);
extern unsigned fn_807c0cfc(unsigned type);
extern int encoder_connect(unsigned unknown_392, SEM_Handle semaphore, QUE_Handle free_commands, QUE_Handle pending_commands);
extern void mixer_set_running(unsigned unknown_392, int unknown_1);
extern void mixer_set_encoder_max_speed(unsigned unknown_392, int max_speed);
extern void encoder_disconnect(unsigned unknown_392);

#endif
