#ifndef CAL_H
#define CAL_H

#include "wrappers/ti_xdm.h"

typedef struct {
    unsigned size;
    int alignment;
    int space;
    int attrs;
    void *base;
} IALG_MemRec;

enum { IALG_DARAM0, IALG_DARAM1 = 2 };
enum { IALG_SCRATCH, IALG_PERSIST, IALG_WRITEONCE };
enum { IALG_EOK = 0, IALG_EFAIL = -1 };

struct IALG_Fxns;

typedef struct IALG_Obj {
    struct IALG_Fxns *fxns;
} IALG_Obj;

typedef IALG_Obj *IALG_Handle;

typedef struct IALG_Fxns {
    const void *implementationId;
    void (*algActivate)(IALG_Handle handle);
    int (*algAlloc)(const void *params, struct IALG_Fxns **parent, IALG_MemRec *memtab);
    int (*algControl)(IALG_Handle handle, int command, void *status);
    void (*algDeactivate)(IALG_Handle handle);
    int (*algFree)(IALG_Handle handle, IALG_MemRec *memtab);
    int (*algInit)(IALG_Handle handle, const IALG_MemRec *memtab, IALG_Handle parent, const void *params);
    void (*algMoved)(IALG_Handle handle, const IALG_MemRec *memtab, IALG_Handle parent, const void *params);
    int (*algNumAlloc)(void);
} IALG_Fxns;

typedef struct {
    int handle;
    int queueId;
} IDMA2_ChannelRec;

enum { IDMA2_1D1D, IDMA2_1D2D, IDMA2_2D1D, IDMA2_2D2D };
enum { IDMA2_ELEM32 = 0, IDMA2_ELEM16, IDMA2_ELEM8 };

typedef struct {
    int xType;
    int elemType;
    int numFrames;
    int srcElementIndex;
    int dstElementIndex;
    int srcFrameIndex;
    int dstFrameIndex;
} IDMA2_Params;

typedef struct {
    const void *implementationId;
    void (*dmaChangeChannels)(IALG_Handle handle, IDMA2_ChannelRec *channels);
    int (*dmaGetChannelCnt)(void);
    int (*dmaGetChannels)(IALG_Handle handle, IDMA2_ChannelRec *channels);
    int (*dmaInit)(IALG_Handle handle, IDMA2_ChannelRec *channels);
} IDMA2_Fxns;

typedef struct {
    int size;
    int maxHeight;
    int maxWidth;
    int maxFrameRate;
    int maxBitRate;
    int dataEndianness;
    int forceChromaFormat;
} IVIDDEC_Params;

typedef struct {
    int size;
    int decodeHeader;
    int displayWidth;
    int frameSkipMode;
} IVIDDEC_DynamicParams;

typedef struct {
    int size;
    int numBytes;
    int inputID;
} IVIDDEC_InArgs;

typedef struct {
    int size;
    int extendedError;
    int bytesConsumed;
    int decodedFrameType;
    int outputID;
} IVIDDEC_OutArgs;

typedef struct {
    int size;
    int extendedError;
    int outputHeight;
    int outputWidth;
    int frameRate;
    int bitRate;
    int contentType;
    int outputChromaFormat;
    XDM_AlgBufInfo bufInfo;
} IVIDDEC_Status;

typedef struct IVIDDEC_Fxns {
    IALG_Fxns ialg;
    int (*process)(IALG_Handle handle, XDM_BufDesc *in, XDM_BufDesc *out, IVIDDEC_InArgs *in_args,
                   IVIDDEC_OutArgs *out_args);
    int (*control)(IALG_Handle handle, int command, IVIDDEC_DynamicParams *params, IVIDDEC_Status *status);
} IVIDDEC_Fxns;

typedef struct {
    IVIDDEC_Fxns ividdec;
    void (*unknown_44)(IALG_Handle handle, const void *functions);
    void (*version)(IALG_Handle handle, char *version, int length);
    const IVIDDEC_Params *(*default_params)(void);
    void (*get_version)(IALG_Handle handle, char *version);
    int (*register_sections)(IALG_Handle handle);
} CAL_CodecFxns;

enum {
    CAL_H264_BP = 1, CAL_H264_MP, CAL_MPEG2, CAL_MPEG4, CAL_WMV9, CAL_H263, CAL_MPEG4_H263 = 9, CAL_DIVX311, CAL_WMV9_AP
};

enum { CAL_INPUT_PORT = 5, CAL_OUTPUT_PORT };

extern IDMA2_Fxns *cal_idma2_fxns_for_type(int type);
extern CAL_CodecFxns *cal_ialg_fxns_for_type(int type);

#endif
