#ifndef VIDEO_CODEC_H
#define VIDEO_CODEC_H

#include "codec.h"

#define XDM_EOK 0
#define XDM_SETPARAMS 1
#define XDM_FLUSH 5

#define VIDEO_SET_DMA_FUNCTIONS 1026
#define VIDEO_SET_CACHE_FUNCTION 1027

#define VIDEO_EVENT_COUNT 300
#define VIDEO_MAX_PIXELS (720 * 576)
#define VIDEO_FLAG_FLUSHED 0x100

typedef struct {
    void **bufs;
    int numBufs;
    int *bufSizes;
} XDM_BufDesc;

typedef struct {
    int size;
    int maxHeight;
    int maxWidth;
    int maxFrameRate;
    int maxBitRate;
    int dataEndianness;
    int forceChromaFormat;
    int unknown_28;
    int displayDelay;
    unsigned char unknown_36[204];
    int codec_id;
    unsigned char unknown_244;
    unsigned char unknown_245;
    unsigned char unknown_246[2];
} VideoParams;

typedef struct {
    int size;
    int decodeHeader;
    int displayWidth;
    int frameSkipMode;
    int unknown_16;
    void *functions;
} VideoDynamicParams;

typedef struct {
    int size;
    void (*cache_op)();
} VideoCacheFunction;

typedef struct {
    int size;
    void (*functions[14])();
} VideoDmaFunctions;

typedef struct {
    int size;
    int numBytes;
    int inputID;
    unsigned *flags;
} VideoInArgs;

typedef struct {
    int size;
    int extendedError;
    int bytesConsumed;
    int decodedFrameType;
    int outputID;
    int flags;
    int unknown_24;
    int unknown_28;
    int unknown_32;
    int unknown_36;
    int display_count;
} VideoOutArgs;

typedef struct {
    int size;
    int extendedError;
    int unknown_8[40];
} VideoStatus;

struct VideoFunctions;

typedef struct {
    struct VideoFunctions *functions;
    int unknown_4;
    Codec *codec;
} VideoHandle;

typedef struct VideoFunctions {
    void *implementationId;
    void (*algActivate)(VideoHandle *handle);
    int (*algAlloc)(const VideoParams *params, void **parent_functions, IALG_MemRec *records);
    int (*algControl)(VideoHandle *handle, int command, void *status);
    void (*algDeactivate)(VideoHandle *handle);
    int (*algFree)(VideoHandle *handle, IALG_MemRec *records);
    int (*algInit)(VideoHandle *handle, const IALG_MemRec *records, VideoHandle *parent, const VideoParams *params);
    void (*algMoved)(VideoHandle *handle, const IALG_MemRec *records, VideoHandle *parent, const VideoParams *params);
    int (*algNumAlloc)(void);
    int (*process)(VideoHandle *handle, XDM_BufDesc *in, XDM_BufDesc *out, VideoInArgs *in_args, VideoOutArgs *out_args);
    int (*control)(VideoHandle *handle, int command, VideoDynamicParams *params, VideoStatus *status);
} VideoFunctions;

typedef struct {
    unsigned width;
    unsigned height;
    unsigned frame_rate;
    unsigned skip_mode;
    unsigned header_size;
} VideoFormat;

typedef struct {
    unsigned char unknown_0[8];
    unsigned short unknown_8;
    unsigned short scan;
    unsigned short field_order;
    unsigned short unknown_14;
    long long pts;
    unsigned char unknown_24[8];
    unsigned short pts_valid;
    unsigned short width;
    unsigned short height;
    unsigned char unknown_38[10];
    unsigned unknown_48;
    void *y;
    void *u;
    void *v;
} VideoFrame;

extern VideoFunctions var_8093e6c0;
extern unsigned char var_8093e6f4[];

extern int memtab_alloc(IALG_MemRec *records, unsigned short count, int heap);
extern int memtab_free(IALG_MemRec *records, unsigned short count, int heap);
extern void codec_cache_op();
extern int dman_grant_channels(void *functions, void *handle, DmaChannels *channels);
extern int dman_release_channels(void *functions, void *handle, DmaChannels *channels);
extern int video_display_open(Codec *codec, unsigned frame_rate, unsigned short height, unsigned short width);
extern int video_display_close(Codec *codec);
extern int video_display_get_frame(Codec *codec, VideoFrame **frame);
extern int video_display_queue_picture(Codec *codec, VideoFrame *frame);
extern int pcipic_queue_picture(Codec *codec, VideoFrame *frame);
extern void av_stream_get_pts(Codec *codec, unsigned size, unsigned short *valid, long long *pts);

extern void decoder_dma_configure();
extern void decoder_dma_start();
extern void fn_807d9b44();
extern void decoder_dma_wait();
extern void fn_807d9b40();
extern void decoder_dma_done();
extern void fn_807d9b58();
extern void fn_807d9a60();
extern void fn_807d9a20();
extern void fn_807d9a00();
extern void fn_807d9b50();
extern void fn_807d9b48();
extern void fn_807d9b54();
extern void fn_807d9b4c();

#define VIDEO_DMA_FUNCTIONS \
    { \
        sizeof(VideoDmaFunctions), { \
            decoder_dma_configure, decoder_dma_start, fn_807d9b44, decoder_dma_wait, fn_807d9b40, decoder_dma_done, \
            fn_807d9b58, fn_807d9a60, fn_807d9a20, fn_807d9a00, fn_807d9b50, fn_807d9b48, fn_807d9b54, fn_807d9b4c \
        } \
    }

#endif
