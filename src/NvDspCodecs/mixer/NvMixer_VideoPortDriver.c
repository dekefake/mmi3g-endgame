#line 1 "NvMixer_VideoPortDriver.c"
#include <assert.h>
#include "NvMixer_VideoPortDriver.h"

#define OPENED 1
#define CONFIGURED 2
#define STARTED 4

#define RAW_MODE 2
#define FIELD_1_ONLY 1
#define FIELD_2_ONLY 2
#define INTERLACED 4
#define PROGRESSIVE 5

#define FIELD(value, shift, mask) (((value) << (shift)) & (mask))
#define PAIR(high, low) (FIELD(high, 16, 0x0fff0000) | FIELD(low, 0, 0x0fff))
#define EDMA_SRC(handle) (*(volatile unsigned *)(0x01a00000 + ((handle) & 0xffff) + 4))

enum {
    VPCTL = 48, VPIE = 50, VPIS = 51, VDSTAT = 128, VDCTL, VDFRMSZ, VDHBLNK, VDVBLKS1, VDVBLKE1, VDVBLKS2, VDVBLKE2,
    VDIMGOFF1, VDIMGSZ1, VDIMGOFF2, VDIMGSZ2, VDFLDT1, VDFLDT2, VDTHRLD, VDHSYNC, VDVSYNS1, VDVSYNE1, VDVSYNS2, VDVSYNE2,
    VDDISPEVT = 149, VDCLIP, VDDEFVAL, VDFBIT = 153, VDVBIT1, VDVBIT2
};

typedef struct {
    int type;
    char *name;
} SEM_Attrs;

typedef struct {
    unsigned opt;
    unsigned src;
    unsigned cnt;
    unsigned dst;
    unsigned idx;
    unsigned rld;
} EDMA_Config;

extern SEM_Attrs SEM_ATTRS;

extern Ptr MEM_alloc(int segment, unsigned size, unsigned align);
extern int MEM_free(int segment, Ptr address, unsigned size);
extern Ptr QUE_get(QUE_Elem *queue);
extern void QUE_put(QUE_Elem *queue, Ptr elem);
extern Ptr SEM_create(int count, SEM_Attrs *attrs);
extern void fn_8097aee0(Ptr sem);
extern int SEM_pend(Ptr sem, unsigned timeout);
extern void SEM_post(Ptr sem);
extern void fn_8097a6c0(Ptr sem);
extern void HWI_dispatchPlug(int irq, Ptr handler, int argument, Ptr attrs);
extern int ATM_setu(int *value, int set);
extern far unsigned EDMA_open(int channel, unsigned flags);
extern far void EDMA_close(unsigned handle);
extern far unsigned EDMA_allocTable(int table);
extern far void EDMA_freeTable(unsigned handle);
extern far int EDMA_intAlloc(int tcc);
extern far void EDMA_intFree(int tcc);
extern far void EDMA_intClear(int tcc);
extern far void EDMA_intEnable(int tcc);
extern far Ptr EDMA_intHook(int tcc, Ptr handler);
extern far void EDMA_intDispatcher();
extern far void EDMA_config(unsigned handle, EDMA_Config *config);
extern far void EDMA_enableChannel(unsigned handle);
extern far void EDMA_disableChannel(unsigned handle);
extern far void EDMA_clearChannel(unsigned handle);
extern far void IRQ_map(int event, int irq);
extern far void IRQ_enable(int event);
extern far void IRQ_clear(int event);
extern far void CACHE_clean(int region, const void *address, unsigned words);
extern far unsigned DAT_fill(void *to, unsigned short bytes, const void *value);
extern void nv_cache_wbinv(void *address, unsigned size);
extern void fn_807a0868(VideoClock *clock, int mode);
extern int av_video_get_action(VideoClock *clock, unsigned short pts_valid, long long pts);
extern void fn_807a0a2c(VideoClock *clock, int mode);
extern void fn_807c10c0(VideoClock *clock);

int video_port_set_params(VideoPortChannel *device, VideoDisplayParams *args);
int video_port_configure(VideoPortChannel *device, VideoDisplayParams *params);
void video_port_isr(int tcc);
static int video_port_configure_port(VideoPortChannel *device, VideoPortParams *args);
static int video_port_configure_display(VideoPortChannel *device, VideoDisplayParams *params);
static int video_port_pause(VideoPortChannel *device);
static int video_port_resume(VideoPortChannel *device);
static int video_port_flush(VideoPortChannel *device);
static int video_port_start(VideoPortChannel *device);
static int video_port_stop(VideoPortChannel *device);
static int video_port_first_line(VideoDisplayParams *params);

VideoPortChannel video_ports[VIDEO_PORT_COUNT] = {
    { 0, 0, 0, (volatile int *)0x01c40000, { 16, 17, 18 }, { 0x74000020, 0x74000028, 0x74000030 } },
    { 0, 1, 0, (volatile int *)0x01c44000, { 56, 57, 58 }, { 0x78000020, 0x78000028, 0x78000030 } },
    { 0, 2, 0, (volatile int *)0x01c48000, { 59, 60, 61 }, { 0x7c000020, 0x7c000028, 0x7c000030 } },
};
static unsigned char hex_digits[16] = "0123456789ABCDEF";

static const long long luma_fill = 0;
static const long long chroma_fill = 0x8080808080808080LL;

static Ptr video_port_queue_get(QUE_Elem *queue)
{
    QUE_Elem *elem = queue->next;
    QUE_Elem *next = elem->next;

    queue->next = next;
    next->prev = queue;
    return elem;
}

static void video_port_queue_put(QUE_Elem *queue, QUE_Elem *elem)
{
    QUE_Elem *prev = queue->prev;

    elem->next = queue;
    elem->prev = prev;
    prev->next = elem;
    queue->prev = elem;
}

#line 105
int video_port_open(VideoPortChannel **device, int port, VideoPortParams *params)
{
    int portNum = port;
    volatile int i;
    volatile int *base = video_ports[portNum].base;

#line 115
    assert(portNum < 3);

    base[VPCTL] = 1 << 15;
    for (i = 0; i < 100000; i++) {
        ;
    }
    *device = &video_ports[portNum];
    return video_port_control(&video_ports[portNum], VIDEO_PORT_CMD_CONFIGURE_PORT, params);
}

int video_port_control(VideoPortChannel *device, int cmd, Ptr arg)
{
    int status = IOM_COMPLETED;

    switch (cmd) {
    case VIDEO_PORT_CMD_START:
        status = video_port_start(device);
        break;
    case VIDEO_PORT_CMD_STOP:
        status = video_port_stop(device);
        break;
    case VIDEO_PORT_CMD_SET_PARAMS:
        status = video_port_set_params(device, arg);
        break;
    case VIDEO_PORT_CMD_CONFIGURE_PORT:
        status = video_port_configure_port(device, arg);
        break;
    case VIDEO_PORT_CMD_PAUSE:
        video_port_pause(device);
        break;
    case VIDEO_PORT_CMD_RESUME:
        video_port_resume(device);
        break;
    case VIDEO_PORT_CMD_FLUSH:
        video_port_flush(device);
        break;
    default:
        status = IOM_ENOTIMPL;
    }
    return status;
}

int video_port_channel_create(VideoPortChannel **channel, VideoPortChannel *device, char *name, int mode,
                              VideoDisplayParams *params, Ptr callback, Ptr callback_arg, VideoClock *clock)
{
    VideoPortChannel *chan;
    int status = IOM_COMPLETED;
    int i;
    SEM_Attrs attrs = SEM_ATTRS;

    if (mode != IOM_OUTPUT) {
        return IOM_EBADARGS;
    }
    chan = device;
    if (!(chan->status & OPENED)) {
        if (chan->unknown_40) {
        }
        chan->status |= OPENED;
        chan->unknown_40 = 0;
        QUE_new(&chan->qIn);
        QUE_new(&chan->qShown);
        QUE_new(&chan->qFree);
        QUE_new(&chan->qOut);
        attrs.name = "VPORT_CHANNEL_SEM";
        chan->sem = SEM_create(0, &attrs);
        chan->callback = callback;
        chan->unknown_3376 = -1;
        chan->underrun = 0;
        chan->callback_arg = callback_arg;
        chan->unknown_3468 = -1;
        chan->unknown_3472 = -1;
        chan->frame_size = 0;
        chan->unknown_3498 = 0;
        chan->unknown_3500 = 0;
        chan->unknown_3512 = -1;
        chan->running = 0;
        chan->dropping = 0;
        if (chan->unknown_40) {
        }
        chan->clock = clock;
        chan->paused = 0;
        for (i = 0; i < 3 && status == IOM_COMPLETED; i++) {
            if ((chan->edma[i] = EDMA_open(chan->edma_events[i], 1)) == 0 ||
                (chan->reload[i * 4] = EDMA_allocTable(-1)) == 0 ||
                (chan->reload[i * 4 + 1] = EDMA_allocTable(-1)) == 0 ||
                (chan->reload[i * 4 + 2] = EDMA_allocTable(-1)) == 0 ||
                (chan->reload[i * 4 + 3] = EDMA_allocTable(-1)) == 0 ||
                (chan->tcc[i] = EDMA_intAlloc(chan->edma_events[i])) == -1) {
                status = IOM_EALLOC;
                continue;
            }
        }
        if (status == IOM_COMPLETED && params != (VideoDisplayParams *)-1) {
            status = video_port_control(chan, VIDEO_PORT_CMD_SET_PARAMS, params);
        }
        if (status == IOM_COMPLETED) {
            *channel = chan;
        } else {
            video_port_channel_delete(chan);
            *channel = (VideoPortChannel *)-1;
        }
    }
    return status;
}

int video_port_channel_delete(VideoPortChannel *channel)
{
    VideoPortChannel *chan = channel;
    int i;

    if (chan->status & OPENED) {
        volatile int *base;

        chan->status = 0;
        video_port_control(channel, VIDEO_PORT_CMD_STOP, 0);
        for (i = 0; i < 3; i++) {
            EDMA_disableChannel(chan->edma[i]);
            EDMA_clearChannel(chan->edma[i]);
            EDMA_close(chan->edma[i]);
            EDMA_freeTable(chan->reload[i * 4]);
            EDMA_freeTable(chan->reload[i * 4 + 1]);
            EDMA_freeTable(chan->reload[i * 4 + 2]);
            EDMA_freeTable(chan->reload[i * 4 + 3]);
            EDMA_intFree(chan->tcc[i]);
        }
        for (i = 0; i < chan->numFrmBufs; i++) {
            MEM_free(chan->segment, chan->frames[i].field_1[0], chan->frame_size);
        }
        fn_8097aee0(chan->sem);
        base = chan->base;
        base[VDCTL] |= 1 << 31;
        chan->status = 0;
        if (!chan->sem) {
        }
    }
    return IOM_COMPLETED;
}

int video_port_exchange_frame(VideoPortChannel *channel, VideoPortPacket *packet)
{
    VideoPortChannel *chan = channel;
    VideoFrame *frame;
    int status = IOM_PENDING;

    if (packet->cmd == FRAME_FLUSH) {
        while (!QUE_empty(&chan->qIn)) {
            QUE_put(&chan->qOut, QUE_get(&chan->qIn));
        }
        return IOM_FLUSHED;
    }
    if (packet->cmd != FRAME_ALLOC && packet->cmd != FRAME_FREE && packet->cmd != FRAME_EXCHANGE) {
        return IOM_ENOTIMPL;
    }
    if (packet->cmd != FRAME_ALLOC) {
        frame = *packet->addr;
        QUE_put(&chan->qIn, frame);
        status = packet->status = IOM_COMPLETED;
    }
    if (packet->cmd != FRAME_FREE) {
        if (!SEM_pend(chan->sem, 500)) {
            return status;
        }
#line 348
        assert(!QUE_empty(&chan->qOut));
        frame = QUE_get(&chan->qOut);
        *packet->addr = frame;
        packet->size = sizeof(VideoFrame);
        status = packet->status = IOM_COMPLETED;
    }
    return status;
}

int video_port_set_params(VideoPortChannel *device, VideoDisplayParams *args)
{
    VideoPortChannel *chan = device;
    VideoDisplayParams *params = args;
    int status;

    if (!(chan->status & CONFIGURED)) {
        chan->first_line = video_port_first_line(params);
        video_port_configure_display(device, params);
        status = video_port_configure(device, params);
    } else {
        status = IOM_EINUSE;
    }
    params->free_descriptors = &chan->qFree;
    return status;
}

int video_port_configure(VideoPortChannel *device, VideoDisplayParams *params)
{
    VideoPortChannel *chan = device;
    int i;
    int j;
    EDMA_Config config;
    unsigned threshold;
    int channels;
    unsigned char *address;
    unsigned options_1;
    unsigned options_2;

    if (chan->status & CONFIGURED) {
#line 399
        assert(params->numFrmBufs >= 2 && params->numFrmBufs <= 10);
        chan->numFrmBufs = params->numFrmBufs;
        chan->segment = params->segment;
        chan->frame_size = chan->yPitch * chan->numLines + 2 * (chan->cPitch * chan->numLines);
        for (i = 0; i < VIDEO_PORT_DESCRIPTORS; i++) {
            QUE_put(&chan->qFree, &chan->descriptors[i]);
        }
        for (i = 0; i < chan->numFrmBufs; i++) {
            if ((address = MEM_alloc(params->segment, chan->frame_size, params->alignment)) == 0) {
                for (j = 0; j < i; j++) {
                    MEM_free(params->segment, chan->frames[j].field_1[0], chan->frame_size);
                }
                return IOM_EALLOC;
            }
            chan->frames[i].field_1[0] = address;
            address += chan->numLines * chan->yPitch;
            chan->frames[i].field_1[1] = address;
            address += chan->numLines * chan->cPitch;
            chan->frames[i].field_1[2] = address;
            address += chan->numLines * chan->cPitch;
            CACHE_clean(0, &luma_fill, 16);
            chan->frames[i].stream_pts = 0;
            chan->frames[i].order = 0;
            chan->frames[i].unknown_48 = 0;
            for (j = 0; j < chan->numLines; j++) {
                DAT_fill(&chan->frames[i].field_1[0][j * chan->yPitch], chan->yPitch, &luma_fill);
                DAT_fill(&chan->frames[i].field_1[1][j * chan->cPitch], chan->cPitch, (void *)(unsigned)&chroma_fill);
                DAT_fill(&chan->frames[i].field_1[2][j * chan->cPitch], chan->cPitch, (void *)(unsigned)&chroma_fill);
            }
            if (params->field_mode == FIELD_2_ONLY) {
                chan->frames[i].field_2[0] = chan->frames[i].field_1[0];
                chan->frames[i].field_2[1] = chan->frames[i].field_1[1];
                chan->frames[i].field_2[2] = chan->frames[i].field_1[2];
            } else if (chan->fields_merged) {
                chan->frames[i].field_2[0] = chan->frames[i].field_1[0] + chan->yPitch;
                chan->frames[i].field_2[1] = chan->frames[i].field_1[1] + chan->cPitch;
                chan->frames[i].field_2[2] = chan->frames[i].field_1[2] + chan->cPitch;
            } else {
                chan->frames[i].field_2[0] = chan->frames[i].field_1[0] + chan->numLinesFld1 * chan->yPitch;
                chan->frames[i].field_2[1] = chan->frames[i].field_1[1] + chan->numLinesFld1 * chan->cPitch;
                chan->frames[i].field_2[2] = chan->frames[i].field_1[2] + chan->numLinesFld1 * chan->cPitch;
            }
            if (i > 1) {
                QUE_put(&chan->qOut, &chan->frames[i]);
                SEM_post(chan->sem);
            }
        }
        chan->unknown_3432 = &chan->frames[0];
        chan->unknown_3428 = &chan->frames[0];
        chan->top_next = &chan->frames[0];
        chan->top_current = &chan->frames[0];
        chan->top_current->scan = SCAN_TOP_FIELD;
        chan->top_current->last_field = 1;
        chan->bottom_next = &chan->frames[1];
        chan->bottom_current = &chan->frames[1];
        chan->bottom_current->scan = SCAN_BOTTOM_FIELD;
        chan->bottom_current->last_field = 1;
        chan->underrun = 1;
        CACHE_clean(1, 0, 0);
        if (chan->mode & RAW_MODE)
            channels = 1;
        else
            channels = 3;
        for (i = 0; i < channels; i++) {
            options_1 = FIELD(params->edma_priority, 29, 0xe0000000) | FIELD(i == 0 ? 1 : 0, 20, 0x00100000) |
                        FIELD(i == 0 ? chan->tcc[0] & 15 : 0, 16, 0x000f0000) |
                        FIELD(i == 0 ? chan->tcc[0] >> 4 : 0, 13, 0x00006000) | 0x05000002;
            options_2 = FIELD(params->edma_priority, 29, 0xe0000000) | FIELD(i == 0 ? 1 : 0, 20, 0x00100000) |
                        FIELD(i == 0 ? chan->tcc[1] & 15 : 0, 16, 0x000f0000) |
                        FIELD(i == 0 ? chan->tcc[1] >> 4 : 0, 13, 0x00006000) | 0x05000002;
            threshold = i == 0 ? chan->yThrld : chan->cThrld;
            config.dst = chan->fifo[i];
            config.opt = options_1;
            config.cnt = FIELD(chan->frame_events / 2 - 1, 16, 0xffff0000) | FIELD(threshold * 2, 0, 0xffff);
            config.idx = FIELD(threshold * 16, 16, 0xffff0000);
            config.src = (unsigned)chan->frames[0].field_1[i];
            config.rld = chan->reload[i * 4 + 2] & 0xffff;
            EDMA_config(chan->edma[i], &config);
            config.src = (unsigned)chan->frames[0].field_1[i];
            EDMA_config(chan->reload[i * 4], &config);
            config.opt = options_2;
            config.rld = chan->reload[i * 4] & 0xffff;
            EDMA_config(chan->reload[i * 4 + 2], &config);
        }
        chan->bottom_field = 1;
        if (!(chan->mode & RAW_MODE)) {
            EDMA_disableChannel(chan->edma[1]);
            EDMA_clearChannel(chan->edma[1]);
            EDMA_enableChannel(chan->edma[1]);
            EDMA_disableChannel(chan->edma[2]);
            EDMA_clearChannel(chan->edma[2]);
            EDMA_enableChannel(chan->edma[2]);
        }
        IRQ_map(8, params->irq);
        HWI_dispatchPlug(params->irq, EDMA_intDispatcher, -1, 0);
        EDMA_disableChannel(chan->edma[0]);
        EDMA_clearChannel(chan->edma[0]);
        EDMA_enableChannel(chan->edma[0]);
        EDMA_intClear(chan->tcc[0]);
        EDMA_intEnable(chan->tcc[0]);
        EDMA_intHook(chan->tcc[0], video_port_isr);
        EDMA_intClear(chan->tcc[1]);
        EDMA_intEnable(chan->tcc[1]);
        EDMA_intHook(chan->tcc[1], video_port_isr);
        chan->status |= STARTED;
        IRQ_enable(8);
    }
    return IOM_COMPLETED;
}

static int video_port_configure_port(VideoPortChannel *device, VideoPortParams *args)
{
    VideoPortChannel *chan = device;
    VideoPortParams *params = args;
    volatile int *base = chan->base;

    base[VPCTL] = 1 << 15;
    base[1] |= 4;
    base[VDCTL] = 1 << 31;
    base[VPCTL] = FIELD(params->vc3_polarity, 6, 0x40) | FIELD(params->vc2_polarity, 5, 0x20) |
                  FIELD(params->vc1_polarity, 4, 0x10) | 0x82;
    base[VPCTL] |= 1 << 14;
    return IOM_COMPLETED;
}

static int video_port_configure_display(VideoPortChannel *device, VideoDisplayParams *params)
{
    VideoPortChannel *chan = device;
    volatile int *base = chan->base;
    int width;
    int lines;
    int chroma_width;
    int control;
    int x_negative_1 = 0;
    int x_negative_2 = 0;
    int y_negative_1 = 0;
    int y_negative_2 = 0;

    if (chan->status & OPENED) {
        chan->status |= CONFIGURED;
        control = FIELD(params->external_sync >> 2 & 1, 23, 0x00800000) | FIELD(params->external_sync >> 1 & 1, 22, 0x00400000) |
                  FIELD(params->external_sync & 1, 21, 0x00200000) | FIELD(params->vctl3, 20, 0x00100000) |
                  FIELD(params->vctl2, 18, 0x000c0000) | FIELD(params->vctl1, 16, 0x00030000) |
                  FIELD(params->default_enable, 14, 0x00004000) | FIELD(params->rgb_extract, 13, 0x00002000) |
                  FIELD(params->unpack_10_bit, 11, 0x00000800) | FIELD(params->resample, 10, 0x00000400) |
                  FIELD(params->scale, 8, 0x00000100) | FIELD(params->field_mode >> 2 & 1, 6, 0x00000040) |
                  FIELD(params->field_mode >> 1 & 1, 5, 0x00000020) | FIELD(params->field_mode & 1, 4, 0x00000010) |
                  FIELD(params->mode, 0, 0x00000007) | 0x40000080;
        lines = 0;
        width = 0;
        if (params->field_mode != FIELD_2_ONLY) {
            width = params->image_width_1;
            lines = params->image_height_1;
        }
        chan->numLinesFld1 = lines;
        if (params->field_mode == FIELD_2_ONLY || params->field_mode == INTERLACED) {
            if (width == 0) {
                width = params->image_width_2;
            }
            lines += params->image_height_2;
            chan->interlaced = 1;
        }
        chan->numLines = lines;
        chan->frame_height = params->frame_height;
        base[VDCTL] = control;
        base[VDFRMSZ] = PAIR(params->frame_height, params->frame_width);
        base[VDHBLNK] = FIELD(params->hblank_stop, 16, 0x0fff0000) | FIELD((params->mode & RAW_MODE) == 0, 15, 0x00008000) |
                        FIELD(params->hblank_start, 0, 0x0fff);
        base[VDVBLKS1] = PAIR(params->vblank_y_start_1, params->vblank_x_start_1);
        base[VDVBLKE1] = PAIR(params->vblank_y_stop_1, params->vblank_x_stop_1);
        base[VDVBLKS2] = PAIR(params->vblank_y_start_2, params->vblank_x_start_2);
        base[VDVBLKE2] = PAIR(params->vblank_y_stop_2, params->vblank_x_stop_2);
        base[VDVBIT1] = PAIR(params->vblank_y_stop_1, params->vblank_y_start_1);
        base[VDVBIT2] = PAIR(params->vblank_y_stop_2, params->vblank_y_start_2);
        if (params->image_x_offset_1 < 0) {
            x_negative_1 = 1;
            params->image_x_offset_1 = -params->image_x_offset_1;
        }
        if (params->image_x_offset_2 < 0) {
            x_negative_2 = 1;
            params->image_x_offset_2 = -params->image_x_offset_2;
        }
        if (params->image_y_offset_1 < 0) {
            y_negative_1 = 1;
            params->image_y_offset_1 = -params->image_y_offset_1;
        }
        if (params->image_x_offset_2 < 0) {
            y_negative_2 = 1;
            params->image_y_offset_2 = -params->image_y_offset_2;
        }
        base[VDIMGOFF1] = FIELD(y_negative_1, 31, 0x80000000) | FIELD(params->image_y_offset_1, 16, 0x0fff0000) |
                          FIELD(x_negative_1, 15, 0x00008000) | FIELD(params->image_x_offset_1, 0, 0x0fff);
        base[VDIMGSZ1] = PAIR(params->image_height_1, params->image_width_1);
        base[VDIMGOFF2] = FIELD(y_negative_2, 31, 0x80000000) | FIELD(params->image_y_offset_2, 16, 0x0fff0000) |
                          FIELD(x_negative_2, 15, 0x00008000) | FIELD(params->image_x_offset_2, 0, 0x0fff);
        base[VDIMGSZ2] = PAIR(params->image_height_2, params->image_width_2);
        base[VDFLDT1] = PAIR(params->y_start_1, params->x_start_1);
        base[VDFLDT2] = PAIR(params->y_start_2, params->x_start_2);
        base[VDFBIT] = PAIR(params->y_start_2, params->y_start_1);
        base[VDHSYNC] = PAIR(params->hsync_stop, params->hsync_start);
        base[VDVSYNS1] = PAIR(params->vsync_y_start_1, params->vsync_x_start_1);
        base[VDVSYNE1] = PAIR(params->vsync_y_stop_1, params->vsync_x_stop_1);
        base[VDVSYNS2] = PAIR(params->vsync_y_start_2, params->vsync_x_start_2);
        base[VDVSYNE2] = PAIR(params->vsync_y_stop_2, params->vsync_x_stop_2);
        base[VDCLIP] = FIELD(params->chroma_clip_high, 24, 0xff000000) | FIELD(params->chroma_clip_low, 16, 0x00ff0000) |
                       FIELD(params->luma_clip_high, 8, 0x0000ff00) | FIELD(params->luma_clip_low, 0, 0x000000ff);
        base[VDDEFVAL] = params->default_y | params->default_cb << 16 | params->default_cr << 24;
        chan->resample = params->resample;
        chan->scale = params->scale;
        width >>= params->scale;
        chan->numPixels = width;
        chroma_width = params->mode & RAW_MODE ? 0 : width >> 1;
        chan->yPitch = (width + 7) & ~7;
        chan->cPitch = (chroma_width + 7) & ~7;
        chan->yThrld = params->threshold;
        if (params->merge_fields && params->field_mode == INTERLACED) {
            chan->yThrld = chan->yPitch >> 3;
            chan->field_1_events = chan->numLinesFld1;
            chan->frame_events = chan->numLines;
            chan->fields_merged = 1;
        } else {
#line 764
            assert(((chan->yPitch*chan->numLinesFld1)/(chan->yThrld << 3)) *(chan->yThrld << 3) == (chan->yPitch*chan->numLinesFld1));
#line 766
            assert(((chan->yPitch*chan->numLines)/(chan->yThrld << 3)) *(chan->yThrld << 3) == (chan->yPitch*chan->numLines));
            chan->field_1_events = chan->yPitch * chan->numLinesFld1 / (chan->yThrld << 3);
            chan->frame_events = chan->yPitch * chan->numLines / (chan->yThrld << 3);
            chan->fields_merged = 0;
        }
        if (params->mode & RAW_MODE) {
            chan->cThrld = 0;
        } else {
            chan->cThrld = (chan->yThrld + 1) >> 1;
        }
        base[VDTHRLD] = FIELD(chan->yThrld, 16, 0x03ff0000) | FIELD(params->increment_pixels, 12, 0x0000f000) |
                        FIELD(chan->yThrld, 0, 0x000003ff);
        base[VDDISPEVT] = PAIR(chan->frame_events - chan->field_1_events, chan->field_1_events);
        chan->mode = params->mode;
        chan->status |= CONFIGURED;
    }
    return IOM_COMPLETED;
}

static int video_port_pause(VideoPortChannel *device)
{
    VideoPortChannel *chan = device;

    return ATM_setu(&chan->paused, 1);
}

static int video_port_resume(VideoPortChannel *device)
{
    VideoPortChannel *chan = device;

    return ATM_setu(&chan->paused, 0);
}

static int video_port_flush(VideoPortChannel *device)
{
    VideoPortChannel *chan = device;

    return ATM_setu(&chan->flushing, 1);
}

static void video_port_drop_field(VideoPortChannel *chan)
{
    VideoFrame *frame = video_port_queue_get(&chan->qIn);

    if (frame->last_field) {
        chan->dropping = 0;
        video_port_queue_put(&chan->qOut, &frame->link);
        fn_8097a6c0(chan->sem);
    } else {
        video_port_queue_put(&chan->qFree, &frame->link);
        chan->dropping = 1;
    }
}

static void video_port_select_field(VideoPortChannel *chan, int scan)
{
    VideoClock *clock = chan->clock;
    VideoFrame *frame;
    VideoFrame *selected = 0;
    int action;
    QUE_Elem *second;
    QUE_Elem *first;

    while (1) {
        fn_807c10c0(clock);
        if (chan->flushing) {
            chan->dropping = 0;
            if (!QUE_empty(&chan->qIn)) {
                frame = QUE_head(&chan->qIn);
                if (frame->first_field == 1) {
                    do {
                        video_port_drop_field(chan);
                    } while (!QUE_empty(&chan->qIn));
                    chan->flushing = 0;
                }
            } else {
                chan->flushing = 0;
            }
        }
        while (chan->dropping && !QUE_empty(&chan->qIn))
            video_port_drop_field(chan);
        if (!QUE_empty(&chan->qIn)) {
            fn_807a0868(clock, 1);
            frame = QUE_head(&chan->qIn);
            if (frame->scan == scan) {
                if (frame->first_field) {
                    if (chan->paused != 1) {
                        action = av_video_get_action(clock, frame->pts_valid, frame->pts);
                        if (action == 1) {
                            frame = video_port_queue_get(&chan->qIn);
                            selected = frame;
                            chan->dropping = 0;
                        } else if (action == 2) {
                            second = 0;
                            first = 0;
                            frame = video_port_queue_get(&chan->qIn);
                            if (!QUE_empty(&chan->qIn)) {
                                first = QUE_head(&chan->qIn);
                                second = first->next;
                            }
                            if (second == &chan->qIn || second == 0) {
                                selected = frame;
                                chan->dropping = 0;
                                clock->late_count--;
                            } else {
                                video_port_queue_put(&chan->qFree, &frame->link);
                                chan->dropping = 1;
                                continue;
                            }
                        } else if (action == 3) {
                            chan->dropping = 0;
                        }
                    }
                } else if (chan->dropping) {
                    video_port_drop_field(chan);
                } else {
                    frame = video_port_queue_get(&chan->qIn);
                    selected = frame;
                }
            }
        } else {
            chan->underrun = 1;
            fn_807a0a2c(clock, 1);
        }
        break;
    }
    if (selected) {
        if (scan == SCAN_TOP_FIELD)
            chan->top_next = selected;
        else
            chan->bottom_next = selected;
    }
}

static void video_port_stamp_frame(VideoPortChannel *chan)
{
    VideoFrame *frame = chan->top_next;
    VideoFrame *head;
    unsigned char *text = frame->field_1[0];
    unsigned pts;
    unsigned order = frame->order;
    unsigned digit = frame->unknown_48;
    int i;

    if (frame->pts) {
        pts = frame->pts;
    } else {
        pts = -1;
    }
    for (i = 0; i < 8; i++) {
        *text++ = hex_digits[pts & 15];
        pts >>= 4;
    }
    for (i = 0; i < 8; i++) {
        *text++ = hex_digits[order & 15];
        order >>= 4;
    }
    for (i = 0; i < 4; i++) {
        *text++ = hex_digits[digit];
    }
    nv_cache_wbinv(frame->field_1[0], 128);
    if (frame->unknown_48 != 0 && !QUE_empty(&chan->qIn)) {
        head = QUE_head(&chan->qIn);
        if (head->first_field) {
            frame->unknown_48 = 0;
        }
    }
}

void video_port_isr(int tcc)
{
    int i;
    VideoFrame *frame;
    VideoFrame *shown_top;
    VideoFrame *shown_bottom;
    int link;
    VideoClock *clock;
    int same_field = 0;
    VideoPortChannel *chan;

    for (i = 0; i < VIDEO_PORT_COUNT; i++) {
        chan = &video_ports[i];
        clock = chan->clock;
        if ((chan->status & STARTED) && (tcc == chan->tcc[0] || tcc == chan->tcc[1])) {
            chan->bottom_field = tcc == chan->tcc[0] ? 0 : 1;
            link = chan->bottom_field * 2;
            if (tcc == chan->tcc[0]) {
                shown_top = chan->top_current;
                chan->top_current = chan->top_next;
                chan->running = 1;
                video_port_select_field(chan, SCAN_TOP_FIELD);
                video_port_stamp_frame(chan);
                EDMA_SRC(chan->reload[link]) = (unsigned)chan->top_next->field_1[0];
                EDMA_SRC(chan->reload[link + 4]) = (unsigned)chan->top_next->field_1[1];
                EDMA_SRC(chan->reload[link + 8]) = (unsigned)chan->top_next->field_1[2];
                if (shown_top != chan->top_current) {
                    if (shown_top->last_field) {
                        video_port_queue_put(&chan->qShown, &shown_top->link);
                    } else {
                        video_port_queue_put(&chan->qFree, &shown_top->link);
                    }
                    if (!QUE_empty(&chan->qShown)) {
                        frame = QUE_head(&chan->qShown);
                        if (frame->field_1[0] != chan->top_current->field_1[0] &&
                            frame->field_1[0] != chan->bottom_current->field_1[0]) {
                            frame = video_port_queue_get(&chan->qShown);
                            video_port_queue_put(&chan->qOut, &frame->link);
                            fn_8097a6c0(chan->sem);
                        }
                    }
                }
            } else {
                shown_bottom = chan->bottom_current;
                chan->bottom_current = chan->bottom_next;
                chan->running = 1;
                video_port_select_field(chan, SCAN_BOTTOM_FIELD);
                same_field = 0;
                if (!chan->bottom_next->progressive) {
                    if (chan->bottom_next->unknown_48 != 0 || clock->rate == 0) {
                        same_field = 1;
                    }
                }
                EDMA_SRC(chan->reload[link]) = (unsigned)&chan->bottom_next->field_1[0][(1 - same_field) * chan->yPitch];
                EDMA_SRC(chan->reload[link + 4]) = (unsigned)&chan->bottom_next->field_1[1][(1 - same_field) * chan->cPitch];
                EDMA_SRC(chan->reload[link + 8]) = (unsigned)&chan->bottom_next->field_1[2][(1 - same_field) * chan->cPitch];
                if (chan->bottom_current != shown_bottom) {
                    if (shown_bottom->last_field) {
                        video_port_queue_put(&chan->qShown, &shown_bottom->link);
                    } else {
                        video_port_queue_put(&chan->qFree, &shown_bottom->link);
                    }
                    if (!QUE_empty(&chan->qShown)) {
                        frame = QUE_head(&chan->qShown);
                        if (frame->field_1[0] != chan->top_current->field_1[0] &&
                            frame->field_1[0] != chan->bottom_current->field_1[0]) {
                            frame = video_port_queue_get(&chan->qShown);
                            video_port_queue_put(&chan->qOut, &frame->link);
                            fn_8097a6c0(chan->sem);
                        }
                    }
                }
            }
        }
    }
}

static int video_port_start(VideoPortChannel *device)
{
    VideoPortChannel *chan = device;
    volatile int *base = chan->base;
    int status;
    int i = 0;

    base[VPCTL] |= 1 << 14;
    base[VDCTL] |= 1 << 15;
    do {
        status = base[VDSTAT];
        i++;
    } while ((status & 0x70000000) == 0 && i < 1000000);
    base[VDSTAT] = status;
    do {
        status = base[VDSTAT];
        i++;
    } while ((status & 0x70000000) == 0 && i < 1000000);
    base[VDSTAT] = status;
    base[VDCTL] &= ~(1 << 30);
    base[VPIE] |= 1;
    base[VPIS] |= 0xffffffff;
    IRQ_clear(chan->port + 25);
    IRQ_enable(chan->port + 25);
    return IOM_COMPLETED;
}

static int video_port_stop(VideoPortChannel *device)
{
    VideoPortChannel *chan = device;
    volatile int *base = chan->base;

    base[VDCTL] &= ~(1 << 15);
    return IOM_COMPLETED;
}

static int video_port_first_line(VideoDisplayParams *params)
{
    int line = -1;

    switch (params->field_mode) {
    case FIELD_2_ONLY:
    case INTERLACED:
        line = params->vblank_y_stop_2 + params->image_y_offset_2 + params->image_height_2;
        break;
    case FIELD_1_ONLY:
    case PROGRESSIVE:
        line = params->vblank_y_stop_1 + params->image_y_offset_1 + params->image_height_1;
        break;
    }
    return line;
}
