#line 1 "NvMixer_Video.c"
#include <assert.h>
#include "NvMixer_Video.h"

#define DISPLAY_PORT 2
#define DISPLAY_525_60 0
#define DISPLAY_625_50 2
#define DISPLAY_WIDTH 720
#define DISPLAY_BUFFERS 6
#define TICKS_PER_SECOND 90000.0f

#define SUCCEEDED(status) ((status) == IOM_COMPLETED)
#define REPORT_STATE(display, value) do { \
    (display)->status.argument = (display)->unknown_136; \
    (display)->status.state = (value); \
    debug_status_update(&(display)->status); \
} while (0)

extern int heap_frames;
extern int var_8081cd84;

extern float frame_rate_code_to_float(int code);
extern void av_video_set_frame_duration(VideoDisplay *display, unsigned ticks);
extern void av_video_update_pts(VideoClock *clock, unsigned short *pts_valid, long long *pts);
extern void heartbeat_beat(unsigned short id);
extern void debug_status_update(DebugStatus *status);
extern int SEM_pend(Ptr sem, unsigned timeout);
extern Ptr QUE_get(QUE_Elem *queue);
extern far unsigned DAT_copy(void *from, void *to, unsigned short bytes);
extern far unsigned DAT_fill(void *to, unsigned short bytes, const void *value);
extern far void DAT_wait(unsigned id);

VideoPortParams port_params = { 0, 0, 0, 0, -1, -1 };
VideoDisplayParams params_525 = {
    0, 4, 0, 0, 1, 0, 0, 0, 1, 0,
    858, 525,
    0, 0, 720, 240,
    0, 0, 720, 240,
    720, 856,
    720, 1, 720, 21,
    360, 263, 360, 284,
    720, 1, 360, 263,
    736, 800,
    736, 4, 736, 7,
    307, 266, 307, 269,
    16, 235, 16, 240,
    16, 128, 128,
    0, 0, 90, 6, 128, 1, 0, 1, 8
};
VideoDisplayParams params_625 = {
    0, 4, 0, 0, 1, 0, 0, 0, 1, 0,
    864, 625,
    0, 0, 720, 288,
    0, 0, 720, 288,
    720, 862,
    720, 624, 720, 23,
    360, 311, 360, 336,
    720, 1, 360, 313,
    752, 782,
    752, 1, 752, 3,
    320, 313, 320, 316,
    16, 235, 16, 240,
    16, 128, 128,
    0, 0, 90, 6, 128, 1, 0, 1, 8
};
int var_8081b840;
int display_standard;
int var_8081b848[7];
VideoDisplayParams *display_params;
VideoPortChannel *display_channel;
int var_8081b86c;
int var_8081b870[3];
QUE_Elem *free_descriptors;
float display_rate;
unsigned repeat_count;
int interlaced;
unsigned picture_count;
int var_8081b890;

static const long long luma_fill = 0;
static const long long chroma_fill = 0x8080808080808080LL;

int video_display_open(VideoDisplay *display, int rate_code, unsigned short height, unsigned short unknown)
{
    VideoPortChannel *device;
    float rate;
    unsigned ticks;

    rate = frame_rate_code_to_float(rate_code);
    interlaced = 1;
    display_rate = rate;
    if (display->unknown_88 == 1536) {
        var_8081b890 = 1;
    } else {
        var_8081b890 = 0;
    }
    if (rate == 30.0f) {
        display_standard = DISPLAY_525_60;
        ticks = 1501;
    } else if (rate == 25.0f) {
        display_standard = DISPLAY_625_50;
        ticks = 1800;
    } else if (rate == 24.0f) {
        display_standard = DISPLAY_525_60;
        ticks = TICKS_PER_SECOND / (rate * 2.0f);
    } else {
        display_standard = DISPLAY_525_60;
        interlaced = 0;
        repeat_count = 30.0f / rate;
        ticks = TICKS_PER_SECOND / (rate * 2.0f * repeat_count);
    }
    if (height > 480 && rate != 25.0f) {
        display_standard = DISPLAY_625_50;
        interlaced = 0;
        repeat_count = 25.0f / rate;
    }
    if (repeat_count == 0)
        repeat_count = 1;
    av_video_set_frame_duration(display, ticks);
    video_port_open(&device, DISPLAY_PORT, &port_params);
    if (display_standard == DISPLAY_525_60) {
        display_params = &params_525;
    } else
        display_params = &params_625;
    display_params->segment = heap_frames;
    if (display_channel)
        video_display_close(display);
    video_port_channel_create(&display_channel, device, "/VP2DISPLAY", IOM_OUTPUT, display_params, 0, 0, display->clock);
    if (display_channel == 0)
        return 1;
    free_descriptors = display_params->free_descriptors;
    video_port_control(display_channel, VIDEO_PORT_CMD_START, 0);
    picture_count = 0;
    return 0;
}

int video_display_fill_black(VideoDisplay *display)
{
    VideoFrame *frame;
    unsigned i = 0;
    unsigned line = 0;
    unsigned height;
    unsigned yPitch;
    unsigned cPitch;

    if (display_channel == 0)
        return 1;
    yPitch = DISPLAY_WIDTH;
    cPitch = DISPLAY_WIDTH / 2;
    if (display_standard == DISPLAY_525_60)
        height = 480;
    else
        height = 576;
    for (i = 0; i < DISPLAY_BUFFERS; i++) {
        video_display_get_frame(display, &frame);
        frame->progressive = 0;
        frame->scan = SCAN_FRAME;
        frame->pts = 0;
        frame->pts_valid = 0;
        frame->top_field_first = 0;
        frame->repeat_first_field = 0;
        for (line = 0; line < height; line++) {
            DAT_fill(frame->field_1[0] + line * yPitch, yPitch, &luma_fill);
            DAT_fill(frame->field_1[1] + line * cPitch, cPitch, &chroma_fill);
            DAT_fill(line * cPitch + frame->field_1[2], cPitch, &chroma_fill);
        }
        video_display_queue_picture(display, frame);
    }
    SEM_pend(&var_8081cd84, 240);
    return 0;
}

int video_display_close(VideoDisplay *display)
{
    video_port_channel_delete(display_channel);
    display_channel = 0;
    return 0;
}

int video_display_pause(void)
{
    video_port_control(display_channel, VIDEO_PORT_CMD_PAUSE, 0);
    return 0;
}

int video_display_resume(void)
{
    video_port_control(display_channel, VIDEO_PORT_CMD_RESUME, 0);
    return 0;
}

int video_display_flush(void)
{
    video_port_control(display_channel, VIDEO_PORT_CMD_FLUSH, 0);
    return 0;
}

#line 366
void video_display_expand_pitch(VideoFrame *frame, unsigned short width, unsigned short height)
{
    unsigned short half = width >> 1;
    unsigned short i = 0;
    unsigned char *from_y, *from_cb, *from_cr;
    unsigned char *to_y, *to_cb, *to_cr;

#line 375
    assert(width < 720);

    from_y = frame->field_1[0] + width * (height - 1);
    from_cb = frame->field_1[1] + half * (height - 1);
    from_cr = frame->field_1[2] + half * (height - 1);
    to_y = frame->field_1[0] + DISPLAY_WIDTH * (height - 1);
    to_cb = frame->field_1[1] + DISPLAY_WIDTH / 2 * (height - 1);
    to_cr = frame->field_1[2] + DISPLAY_WIDTH / 2 * (height - 1);
    for (i = 0; i < height; i++) {
        DAT_copy(from_y, to_y, width);
        DAT_copy(from_cb, to_cb, half);
        DAT_copy(from_cr, to_cr, half);
        from_y -= width;
        from_cb -= half;
        from_cr -= half;
        to_y -= DISPLAY_WIDTH;
        to_cb -= DISPLAY_WIDTH / 2;
        to_cr -= DISPLAY_WIDTH / 2;
    }
    DAT_wait(-1);
}

int video_display_queue_field(VideoDisplay *display, VideoFrame *frame, unsigned short scan, int first, int last)
{
    VideoFrame *field;
    VideoPortPacket packet;

    if (last == 0) {
        while (QUE_empty(free_descriptors)) {
            SEM_pend(&var_8081cd84, 20);
        }
        field = QUE_get(free_descriptors);
        field->progressive = frame->progressive;
        field->pts_valid = frame->pts_valid;
        field->pts = frame->pts;
        field->field_1[0] = frame->field_1[0];
        field->field_1[1] = frame->field_1[1];
        field->field_1[2] = frame->field_1[2];
    } else
        field = frame;
    if (first == 1)
        picture_count++;
    field->order = picture_count;
    field->stream_pts = frame->pts;
    field->unknown_48 = frame->unknown_48;
    field->scan = scan;
    field->first_field = first;
    field->last_field = last;
    frame->pts_valid = 0;
    av_video_update_pts(display->clock, &field->pts_valid, &field->pts);
    packet.cmd = FRAME_FREE;
    packet.addr = &field;
    return video_port_exchange_frame(display_channel, &packet);
}

int video_display_queue_by_scan_mode(VideoDisplay *display, VideoFrame *frame)
{
    unsigned i;

    if (interlaced == 1) {
        if (frame->progressive == 0) {
            if (frame->scan == SCAN_FRAME) {
                if (frame->top_field_first == 1 && frame->repeat_first_field == 1) {
                    video_display_queue_field(display, frame, SCAN_TOP_FIELD, 1, 0);
                    video_display_queue_field(display, frame, SCAN_BOTTOM_FIELD, 0, 0);
                    video_display_queue_field(display, frame, SCAN_TOP_FIELD, 0, 1);
                } else if (frame->top_field_first == 0 && frame->repeat_first_field == 0) {
                    video_display_queue_field(display, frame, SCAN_BOTTOM_FIELD, 1, 0);
                    video_display_queue_field(display, frame, SCAN_TOP_FIELD, 0, 1);
                } else if (frame->top_field_first == 0 && frame->repeat_first_field == 1) {
                    video_display_queue_field(display, frame, SCAN_BOTTOM_FIELD, 1, 0);
                    video_display_queue_field(display, frame, SCAN_TOP_FIELD, 0, 0);
                    video_display_queue_field(display, frame, SCAN_BOTTOM_FIELD, 0, 1);
                } else {
                    video_display_queue_field(display, frame, SCAN_TOP_FIELD, 1, 0);
                    video_display_queue_field(display, frame, SCAN_BOTTOM_FIELD, 0, 1);
                }
            } else if (frame->scan == SCAN_TOP_FIELD) {
                video_display_queue_field(display, frame, SCAN_TOP_FIELD, 1, 1);
            } else {
                video_display_queue_field(display, frame, SCAN_BOTTOM_FIELD, 1, 1);
            }
        } else if (frame->repeat_first_field == 0) {
            video_display_queue_field(display, frame, SCAN_TOP_FIELD, 1, 0);
            video_display_queue_field(display, frame, SCAN_BOTTOM_FIELD, 0, 1);
        } else if (frame->repeat_first_field == 1 && frame->top_field_first == 0) {
            video_display_queue_field(display, frame, SCAN_TOP_FIELD, 1, 0);
            video_display_queue_field(display, frame, SCAN_BOTTOM_FIELD, 0, 0);
            video_display_queue_field(display, frame, SCAN_TOP_FIELD, 1, 0);
            video_display_queue_field(display, frame, SCAN_BOTTOM_FIELD, 0, 1);
        } else if (frame->repeat_first_field == 1 && frame->top_field_first == 1) {
            video_display_queue_field(display, frame, SCAN_TOP_FIELD, 1, 0);
            video_display_queue_field(display, frame, SCAN_BOTTOM_FIELD, 0, 0);
            video_display_queue_field(display, frame, SCAN_TOP_FIELD, 1, 0);
            video_display_queue_field(display, frame, SCAN_BOTTOM_FIELD, 0, 0);
            video_display_queue_field(display, frame, SCAN_TOP_FIELD, 1, 0);
            video_display_queue_field(display, frame, SCAN_BOTTOM_FIELD, 0, 1);
        }
    } else {
        for (i = 0; i < repeat_count - 1; i++) {
            video_display_queue_field(display, frame, SCAN_TOP_FIELD, 1, 0);
            video_display_queue_field(display, frame, SCAN_BOTTOM_FIELD, 0, 0);
        }
        video_display_queue_field(display, frame, SCAN_TOP_FIELD, 1, 0);
        video_display_queue_field(display, frame, SCAN_BOTTOM_FIELD, 0, 1);
    }
    return 0;
}
int video_display_try_get_frame(VideoFrame **frame)
{
    VideoPortPacket packet;

    packet.cmd = FRAME_ALLOC;
    packet.addr = frame;
    if (SUCCEEDED(video_port_exchange_frame(display_channel, &packet)) == 0)
        return 1;
    (*frame)->pts = 0;
    (*frame)->unknown_48 = 0;
    return 0;
}

int video_display_get_frame(VideoDisplay *display, VideoFrame **frame)
{
    VideoDisplay *task = display;
    int retries = 120;

    REPORT_STATE(display, 6);
    while (1) {
        if (SUCCEEDED(video_display_try_get_frame(frame)) != 0) {
            break;
        } else if (retries) {
            heartbeat_beat(task->heartbeat);
            retries--;
        }
    }
    REPORT_STATE(display, 7);
    return 0;
}

int video_display_queue_picture(VideoDisplay *display, VideoFrame *frame)
{
    video_display_queue_by_scan_mode(display, frame);
    return 0;
}
