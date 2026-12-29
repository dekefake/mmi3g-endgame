#ifndef NVMIXER_VIDEO_H
#define NVMIXER_VIDEO_H

#include "NvMixer_VideoPortDriver.h"

typedef struct {
    int unknown_0;
    int state;
    int unknown_8;
    int argument;
} DebugStatus;

typedef struct {
    unsigned char unknown_0[20];
    unsigned short heartbeat;
    unsigned char unknown_22[42];
    DebugStatus status;
    unsigned char unknown_80[8];
    int unknown_88;
    unsigned char unknown_92[44];
    int unknown_136;
    unsigned char unknown_140[208];
    VideoClock *clock;
} VideoDisplay;

extern int video_display_open(VideoDisplay *display, int rate_code, unsigned short height, unsigned short unknown);
extern int video_display_fill_black(VideoDisplay *display);
extern int video_display_close(VideoDisplay *display);
extern int video_display_pause(void);
extern int video_display_resume(void);
extern int video_display_flush(void);
extern void video_display_expand_pitch(VideoFrame *frame, unsigned short width, unsigned short height);
extern int video_display_queue_field(VideoDisplay *display, VideoFrame *frame, unsigned short scan, int first, int last);
extern int video_display_queue_by_scan_mode(VideoDisplay *display, VideoFrame *frame);
extern int video_display_try_get_frame(VideoFrame **frame);
extern int video_display_get_frame(VideoDisplay *display, VideoFrame **frame);
extern int video_display_queue_picture(VideoDisplay *display, VideoFrame *frame);

#endif
