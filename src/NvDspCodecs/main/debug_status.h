#ifndef MAIN_DEBUG_STATUS_H
#define MAIN_DEBUG_STATUS_H

#define DEBUG_STATUS_CODECS 25

typedef struct {
    unsigned step;
    unsigned unknown_4;
    unsigned fatal_errors;
    unsigned stack_size;
    unsigned stack_used;
    unsigned md5_errors;
    unsigned bytes_left;
    unsigned unknown_28;
    unsigned unknown_32[3];
} DebugCodecStatus;

typedef struct {
    unsigned magic[2];
    DebugCodecStatus codecs[DEBUG_STATUS_CODECS];
    unsigned heartbeat_stream;
    void *heartbeat_queue;
    void *heartbeat_cookie;
    unsigned heartbeat_interval;
    unsigned heartbeat_count;
    unsigned stalled_mask;
    unsigned unknown_1132[2];
    unsigned late_frames;
    unsigned samples;
    unsigned video_pts;
    unsigned start_pts;
    float rate;
    unsigned clock;
} DebugStatus;

extern DebugStatus codec_status;

#endif
