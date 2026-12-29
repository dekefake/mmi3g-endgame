#ifndef CAL_FRAMEWORK_H
#define CAL_FRAMEWORK_H

#include "cal.h"
#include "openmax.h"

#define CAL_MAX_MEMTABS 200
#define CAL_CACHE_LINE 128
#define CAL_NO_BUFFER 0xdeadbeef

enum { CAL_INPUT_PORT = 5, CAL_OUTPUT_PORT };

#define CAL_IndexCodecMemtabs 0xff000001
#define CAL_IndexParams 0xff000003
#define CAL_IndexCodecNumAlloc 0xff000004
#define CAL_IndexPrivateMemtab 0xff000005
#define CAL_IndexCodecFree 0xff000006
#define CAL_IndexChannelCount 0xff000008
#define CAL_IndexChannels 0xff000009
#define CAL_IndexFunctions 0xff00000a
#define CAL_IndexInitChannels 0xff00000c
#define CAL_IndexCreate 0xff000017
#define CAL_IndexInactive 0xff000018
#define CAL_IndexInitDone 0xff000019

typedef struct {
    int size;
    int maxHeight;
    int maxWidth;
    int maxFrameRate;
    int maxBitRate;
    int dataEndianness;
    int forceChromaFormat;
    int unknown_28;
    int unknown_32;
    int header_length;
    unsigned char header[200];
    int codec_type;
    char unknown_244;
    char unknown_245;
} CalParams;

typedef struct {
    OMX_COMPONENTTYPE omx;
    int unknown_88[62];
    int codec_type;
    int unknown_340;
} CalComponent;

typedef struct {
    CalComponent component;
    CalParams params;
    int color_format;
    IALG_MemRec memtab[3];
    OMX_BUFFERHEADERTYPE *input[1];
    OMX_BUFFERHEADERTYPE *output[1];
    unsigned char input_toggle;
    unsigned char output_toggle;
    int error_code;
    int error_class;
    int error_severity;
    int fatal;
    int unknown_684[43];
    int header_length;
    int unknown_860;
} CalState;

typedef struct {
    CAL_CodecFxns *fxns;
    CalState *state;
    int codec_type;
} CalObj;

typedef CalObj *CalHandle;

typedef struct {
    int codec_type;
    int unknown_4[12];
} CalFxns;

extern CalComponent cal_component;
extern CalFxns var_8093e6c0;

#endif
