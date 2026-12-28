#ifndef IOM_H
#define IOM_H

#include <stdint.h>
#include "../io-media/iom_class.h"

#define LOG_ERROR 2
#define LOG_WARNING 3
#define LOG_NOTICE 4
#define LOG_INFO 5
#define LOG_DEBUG1 6
#define LOG_DEBUG2 7

#define IOM_EVENT_TIME 2
#define IOM_EVENT_STATUS 4
#define IOM_EVENT_TRACK_INFO 14

#define IOM_STOPPED 1
#define IOM_PAUSED 2
#define IOM_BUFFERING 3
#define IOM_PLAYING 4

#define IOM_ENOTSUP 48

struct iom;
struct dll;
struct options;

typedef struct {
    uint64_t trkid;
    int64_t cur;
    uint64_t total;
    uint32_t prefetch_cur;
    uint32_t prefetch_total;
} iom_time_t;

typedef struct {
    uint64_t trkid;
    uint32_t state;
    int32_t speed;
    uint64_t spare;
} iom_status_t;

typedef struct {
    uint8_t volume;
    uint8_t balance;
    uint8_t fade;
    uint8_t mute;
} iom_volume_t;

typedef struct {
    uint8_t fourcc[4];
    char pad1[28];
    uint32_t bitrate;
    char pad2[28];
} iom_audio_info_t;

typedef struct {
    uint32_t width;
    uint32_t height;
    uint16_t aspect_x;
    uint16_t aspect_y;
    char codec[32];
    uint32_t rate;
} iom_video_info_t;

typedef struct {
    uint64_t trkid;
    const void *metadata;
    const iom_audio_info_t *audio;
    const iom_video_info_t *video;
} iom_trackinfo_t;

struct settings {
    const struct options *defaults;
    const struct options *options;
};

struct module {
    int reserved[2];
    const struct settings *settings;
};

const char *option_get(const struct options *o, const char *name) __asm__("FUN_08053060");
const struct options *module_options(const char *module) __asm__("FUN_08056c00");
int graph_register(struct dll *dll, const struct graph_class *gc, void *opts) __asm__("FUN_080539a0");
int iom_event_send(struct iom *iom, int type, const void *data, unsigned size) __asm__("FUN_08056420");
void io_log(const char *module, int level, const char *fmt, ...) __asm__("FUN_080572c0");
int mmf_audio_info(void *mm, iom_audio_info_t *info) __asm__("FUN_0805f240");
int mmf_video_info(void *mm, iom_video_info_t *info) __asm__("FUN_0805f380");

#endif
