#ifndef NVMIXER_VIDEOPORTDRIVER_H
#define NVMIXER_VIDEOPORTDRIVER_H

#define VIDEO_PORT_COUNT 3
#define VIDEO_PORT_MAX_BUFFERS 10
#define VIDEO_PORT_DESCRIPTORS 30

#define IOM_COMPLETED 0
#define IOM_PENDING 1
#define IOM_FLUSHED 3
#define IOM_EALLOC (-5)
#define IOM_ENOTIMPL (-9)
#define IOM_EBADARGS (-10)
#define IOM_EINUSE (-12)
#define IOM_OUTPUT 2

enum {
    VIDEO_PORT_CMD_CONFIGURE_PORT = 0x10000002,
    VIDEO_PORT_CMD_SET_PARAMS,
    VIDEO_PORT_CMD_START,
    VIDEO_PORT_CMD_STOP,
    VIDEO_PORT_CMD_PAUSE = 0x20000001,
    VIDEO_PORT_CMD_RESUME,
    VIDEO_PORT_CMD_FLUSH
};

enum { FRAME_FLUSH = 2, FRAME_ALLOC = 128, FRAME_FREE, FRAME_EXCHANGE };

enum { SCAN_TOP_FIELD = 1, SCAN_BOTTOM_FIELD, SCAN_FRAME };

typedef void *Ptr;

typedef struct QUE_Elem {
    struct QUE_Elem *next;
    struct QUE_Elem *prev;
} QUE_Elem;

#define QUE_new(queue) ((queue)->next = (queue)->prev = (queue))
#define QUE_empty(queue) ((queue)->next == (queue))
#define QUE_head(queue) ((Ptr)(queue)->next)

typedef struct {
    unsigned char unknown_0[96];
    float rate;
    unsigned char unknown_100[44];
    int late_count;
} VideoClock;

typedef struct {
    QUE_Elem link;
    unsigned short progressive;
    unsigned short scan;
    unsigned short top_field_first;
    unsigned short repeat_first_field;
    long long pts;
    long long stream_pts;
    unsigned short pts_valid;
    unsigned short width;
    unsigned short height;
    unsigned short first_field;
    unsigned short last_field;
    unsigned order;
    unsigned unknown_48;
    unsigned char *field_1[3];
    unsigned char *field_2[3];
} VideoFrame;

typedef struct {
    int dual_channel;
    int vc1_polarity;
    int vc2_polarity;
    int vc3_polarity;
    int unknown_16;
    int unknown_20;
} VideoPortParams;

typedef struct {
    int mode;
    int field_mode;
    int scale;
    int resample;
    int unpack_10_bit;
    int default_enable;
    int vctl1;
    int vctl2;
    int vctl3;
    int external_sync;
    unsigned short frame_width;
    unsigned short frame_height;
    short image_x_offset_1;
    short image_y_offset_1;
    unsigned short image_width_1;
    unsigned short image_height_1;
    short image_x_offset_2;
    short image_y_offset_2;
    unsigned short image_width_2;
    unsigned short image_height_2;
    unsigned short hblank_start;
    unsigned short hblank_stop;
    unsigned short vblank_x_start_1;
    unsigned short vblank_y_start_1;
    unsigned short vblank_x_stop_1;
    unsigned short vblank_y_stop_1;
    unsigned short vblank_x_start_2;
    unsigned short vblank_y_start_2;
    unsigned short vblank_x_stop_2;
    unsigned short vblank_y_stop_2;
    unsigned short x_start_1;
    unsigned short y_start_1;
    unsigned short x_start_2;
    unsigned short y_start_2;
    unsigned short hsync_start;
    unsigned short hsync_stop;
    unsigned short vsync_x_start_1;
    unsigned short vsync_y_start_1;
    unsigned short vsync_x_stop_1;
    unsigned short vsync_y_stop_1;
    unsigned short vsync_x_start_2;
    unsigned short vsync_y_start_2;
    unsigned short vsync_x_stop_2;
    unsigned short vsync_y_stop_2;
    unsigned char luma_clip_low;
    unsigned char luma_clip_high;
    unsigned char chroma_clip_low;
    unsigned char chroma_clip_high;
    unsigned char default_y;
    unsigned char default_cb;
    unsigned char default_cr;
    int rgb_extract;
    int increment_pixels;
    unsigned short threshold;
    int numFrmBufs;
    int alignment;
    int merge_fields;
    int segment;
    int edma_priority;
    int irq;
    QUE_Elem *free_descriptors;
} VideoDisplayParams;

typedef struct {
    int status;
    int port;
    int unknown_8;
    volatile int *base;
    int edma_events[3];
    unsigned fifo[3];
    int unknown_40;
    VideoFrame frames[VIDEO_PORT_MAX_BUFFERS];
    VideoFrame descriptors[VIDEO_PORT_DESCRIPTORS];
    QUE_Elem qIn;
    QUE_Elem qShown;
    QUE_Elem qOut;
    Ptr sem;
    QUE_Elem qFree;
    int unknown_3284;
    int unknown_3288;
    unsigned edma[3];
    unsigned reload[12];
    int tcc[3];
    unsigned short fields_merged;
    unsigned short interlaced;
    Ptr callback;
    Ptr callback_arg;
    int unknown_3376;
    unsigned short underrun;
    unsigned short scale;
    unsigned short resample;
    unsigned yPitch;
    unsigned cPitch;
    unsigned numLines;
    unsigned numPixels;
    unsigned numLinesFld1;
    unsigned numFrmBufs;
    unsigned frame_events;
    unsigned field_1_events;
    unsigned yThrld;
    unsigned cThrld;
    VideoFrame *unknown_3428;
    VideoFrame *unknown_3432;
    VideoFrame *top_current;
    VideoFrame *top_next;
    VideoFrame *bottom_current;
    VideoFrame *bottom_next;
    int unknown_3452;
    int mode;
    int unknown_3460;
    int unknown_3464;
    int unknown_3468;
    int unknown_3472;
    int segment;
    unsigned frame_size;
    int first_line;
    int bottom_field;
    int unknown_3492;
    unsigned short unknown_3496;
    unsigned short unknown_3498;
    int unknown_3500;
    int dropping;
    int unknown_3508;
    int unknown_3512;
    unsigned frame_height;
    int unknown_3520;
    int running;
    VideoClock *clock;
    int paused;
    int flushing;
} VideoPortChannel;

typedef struct {
    QUE_Elem link;
    VideoFrame **addr;
    unsigned size;
    Ptr misc;
    Ptr arg;
    unsigned cmd;
    int status;
} VideoPortPacket;

extern VideoPortChannel video_ports[VIDEO_PORT_COUNT];

extern int video_port_open(VideoPortChannel **device, int port, VideoPortParams *params);
extern int video_port_control(VideoPortChannel *device, int cmd, Ptr arg);
extern int video_port_channel_create(VideoPortChannel **channel, VideoPortChannel *device, char *name, int mode,
                                     VideoDisplayParams *params, Ptr callback, Ptr callback_arg, VideoClock *clock);
extern int video_port_channel_delete(VideoPortChannel *channel);
extern int video_port_exchange_frame(VideoPortChannel *channel, VideoPortPacket *packet);

#endif
