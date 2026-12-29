#ifndef WMV_DECODER_H
#define WMV_DECODER_H

#include "../wrappers/ti_xdm.h"

#define WMV_DMA_WIDTHS 3
#define WMV_DMA_MODES 4
#define WMV_DMA_CHANNELS (WMV_DMA_WIDTHS * WMV_DMA_MODES)

#define WMV_OWN_RECORDS 4
#define WMV_SEQUENCE_FRAMES 0x85000000
#define WMV_STREAM_RECORD 10
#define WMV_BITSTREAM_OFFSET 80
#define WMV_STREAM_OFFSET 8

#define WMV_LINE_BUFFER_U 8192
#define WMV_LINE_BUFFER_V 10240
#define WMV_MAX_PIXELS 414720

#define WMV_DMA_2D1D 0x5200001
#define WMV_DMA_1D2D 0x1a00001
#define WMV_DMA_2D2D 0x5a00001
#define WMV_DMA_NONE 0xffff0010
#define WMV_DMA_ALL 0xffffffff

enum { IDMA2_1D1D, IDMA2_1D2D, IDMA2_2D1D, IDMA2_2D2D };
enum { XDM_YUV_420P = 1, XDM_YUV_422P };
enum { XDM_BYTE = 1 };

typedef struct {
    unsigned size;
    int alignment;
    int space;
    int attrs;
    void *base;
} IALG_MemRec;

typedef struct {
    void *handle;
    int queue_id;
} IDMA2_ChannelRec;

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
    IDMA2_ChannelRec channel;
    int unknown_8;
} WmvDmaChannel;

typedef struct {
    int size;
    int count;
    int unknown_8[WMV_DMA_CHANNELS];
    int unknown_56[WMV_DMA_CHANNELS];
    int unknown_104[WMV_DMA_CHANNELS];
} WmvDmaInfo;

typedef struct {
    int size;
    int maxHeight;
    int maxWidth;
    int maxFrameRate;
    int maxBitRate;
    int dataEndianness;
    int forceChromaFormat;
} WmvParams;

typedef struct {
    int size;
    int decodeHeader;
    int unknown_8;
    int displayWidth;
    int skipMode;
} WmvDynamicParams;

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
} WmvStatus;

typedef struct {
    int size;
    int numBytes;
    int inputID;
} WmvInArgs;

typedef struct {
    int size;
    int extendedError;
    int bytesConsumed;
    int decodedFrameType;
    int outputID;
} WmvOutArgs;

typedef struct {
    int size;
    int max_width;
    int max_height;
    int unknown_12;
} WmvCoreParams;

typedef struct {
    int size;
    char *data;
    int length;
    unsigned char *planes[3];
    void *id;
    int skip;
    int skip_b;
    char unknown_36;
    char unknown_37;
    int unknown_40;
} WmvCoreIn;

typedef struct {
    int size;
    int frame_ready;
    int unknown_8;
    int error;
    int unknown_16;
    int width;
    int height;
    int stride;
    int id;
    int unknown_36[67];
} WmvCoreOut;

typedef struct {
    int unknown_0;
    char *position;
    int unknown_8;
    int bits;
} WmvBitstream;

struct WmvCore;

typedef struct {
    void *implementationId;
    void (*algActivate)(struct WmvCore *core);
    int (*algAlloc)(const WmvCoreParams *params, void **parent_functions, IALG_MemRec *records);
    int (*algControl)(struct WmvCore *core, int command, void *status);
    void (*algDeactivate)(struct WmvCore *core);
    int (*algFree)(struct WmvCore *core, IALG_MemRec *records);
    int (*algInit)(struct WmvCore *core, const IALG_MemRec *records, void *parent, const WmvCoreParams *params);
    void (*algMoved)(void);
    int (*algNumAlloc)(void);
    int (*decode)(struct WmvCore *core, WmvCoreIn *in, WmvCoreOut *out);
} WmvCoreFunctions;

typedef struct WmvCore {
    WmvCoreFunctions *functions;
} WmvCore;

typedef struct {
    int frames;
    int header_size;
    char header[4];
    int height;
    int width;
} WmvSequence;

typedef struct {
    int first;
    int pending;
    int flush;
} WmvFrameState;

typedef struct {
    int multires;
    int unknown_4;
    int max_b_frames;
} WmvSequenceInfo;

typedef struct {
    void *functions;
    WmvCore *core;
    WmvParams params;
    WmvDynamicParams dynamic;
    WmvStatus status;
    WmvCoreParams core_params;
    WmvCoreIn in;
    WmvCoreOut out;
    WmvSequence sequence;
    int header_done;
    char *input;
    int input_capacity;
    int input_size;
    unsigned char *line_buffer;
    WmvFrameState state;
    WmvBitstream *bitstream;
    char *stream;
    IALG_MemRec *records;
    int record_count;
    WmvDmaChannel channels[WMV_DMA_WIDTHS][WMV_DMA_MODES];
    int unknown_800;
    WmvSequenceInfo info;
} WmvDecoder;

extern WmvCoreFunctions var_8081bc64;
extern char var_8081bca0[];
extern near WmvDmaChannel (*wmv_dma_channels)[WMV_DMA_MODES];

extern void *memcpy(void *to, const void *from, unsigned size);
extern void *memset(void *to, int value, unsigned size);

extern void decoder_dma_wait(void *channel);
extern void fn_807d8ba0(void);

extern void decoder_dma_configure(void *channel, IDMA2_Params *params);
extern void decoder_dma_start(void *channel, void *from, void *to, unsigned count);
extern void fn_807d9a00(void *channel, unsigned short frames);
extern void fn_807d9a20(void *channel, short index);
extern void fn_807d9a60(void *channel, short index);
extern void fn_807d9b44(void *channel);
extern far unsigned wmv_dma_start_2d(int type, void *from, void *to, unsigned short size, unsigned short lines, unsigned short stride);
extern far unsigned wmv_dma_start(void *from, void *to, unsigned short size);
extern far void wmv_dma_wait(unsigned channel);

#endif
