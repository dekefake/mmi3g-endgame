#ifndef TRACKCOPIER_H
#define TRACKCOPIER_H

#include <pthread.h>
#include <stddef.h>
#include "iom.h"
#include "mmedia.h"

#define IOM_EVENT_TRACK 1
#define IOM_EVENT_TIME 2
#define IOM_EVENT_DONE 5
#define IOM_EVENT_ERROR 8

#define COPIER_RAW 1
#define COPIER_METADATA 2
#define COPIER_STARTED 4

struct MmFilter {
    int type;
    int pad[4];
    const AOICtrl_t *aoi;
    MmGraph_t *graph;
};

struct MmChannel {
    int type;
    char pad[1132];
    MmFilter_t *filter;
};

struct mm_error {
    int type;
    int pad;
    int kind;
    int pad1;
    int value;
    int pad2;
};

struct copier_event {
    int code;
    int type;
    int64_t value;
};

struct md_writer {
    int (*Set)();
    int (*IterateFormats)();
    int (*Get)();
    int (*Remove)();
    int (*Flush)();
};

struct copier_class {
    int last_id;
    int ngraphs;
    pthread_mutex_t mutex;
    short prio;
    const struct options *options;
};

struct copier {
    struct iom *iom;
    struct options *options;
    struct copier_class *gc;
    MmGraph_t *mm;
    AOIStream_t *in;
    AOIStream_t *out;
    MmFilter_t *writer;
    MmFilter_t *encoder;
    MmFilter_t *md_filter;
    const struct md_writer *md_writer;
    char *file;
    int id;
    unsigned interval;
    pthread_t thread;
    pthread_mutex_t mutex;
    pthread_cond_t cond;
    iom_time_t time;
    iom_status_t status;
    uint64_t notified;
    unsigned bitrate;
    unsigned virtual_bitrate;
    unsigned flags;
    int prio;
    int max_rip_speed;
    int max_write_speed;
    unsigned caps;
    int spare;
    iom_audio_info_t audio;
    struct {
        int type;
        int errnum;
    } error;
};

enum char_width {
    WIDTH_UTF8 = 1,
    WIDTH_UTF16 = 2,
    WIDTH_UTF32 = 4
};

enum char_order {
    ORDER_SWAPPED,
    ORDER_NATIVE
};

struct text_format {
    char fourcc[4];
    enum char_width width:8;
    enum char_order order:8;
} __attribute__((packed));

struct md_tag {
    char name[9];
    uint8_t offset;
    uint8_t type;
};

struct md_text {
    int nchars;
    int nbytes;
    uint32_t *wide;
};

struct copier_resource {
    uint16_t offset;
    char name[20];
};

struct file_funcs {
    int (*set_file)();
    int (*set_metadata)();
};

extern const char trackcopier_name[];

void iom_lock(struct iom *iom) __asm__("FUN_080568a0");
void iom_unlock(struct iom *iom) __asm__("FUN_080568e0");
int mmf_set_resources(MmGraph_t *mm, const struct options *o) __asm__("FUN_0805ef20");
int32_t MmEventSubscribe(void *mm, int event, void (*fn)(), void *arg) __asm__("FUN_08061f60");
int32_t MmReleaseChannel(MmChannel_t *c) __asm__("FUN_080629e0");
MmFilter_t *MmFindChannelsFilter(MmGraph_t *g, MmChannel_t *c) __asm__("FUN_08064a20");
int32_t MmFindMetadataWriter(void *mm, MmFilter_t **f, const struct md_writer **w) __asm__("FUN_08064fa0");
MmFilter_t *MmFindExtEncoder(MmGraph_t *g, const char *ext) __asm__("FUN_080650a0");
void trackcopier_error(struct copier *g, int code, const char *fmt, ...);
void trackcopier_mm_error(struct copier *g, int err, const char *fmt, ...) __asm__("FUN_08050f60");

void *trackcopier_create();
void trackcopier_destroy();
int trackcopier_set_resource();
int trackcopier_get_resource() __asm__("FUN_08050d20");
int trackcopier_attach_input();
int trackcopier_detach_input();
int trackcopier_play();
int trackcopier_stop();
int trackcopier_get_time();
int trackcopier_get_status();
int trackcopier_set_play_speed();
int trackcopier_set_time_notification();
int trackcopier_get_time_notification();
int trackcopier_seek_time();
int trackcopier_set_file();
int trackcopier_set_metadata();
void *trackcopier_init();
void trackcopier_cleanup();

#endif
