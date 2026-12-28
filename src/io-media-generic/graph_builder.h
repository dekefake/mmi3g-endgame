#ifndef GRAPH_BUILDER_H
#define GRAPH_BUILDER_H

#include <stdarg.h>
#include <stddef.h>
#include "iom.h"
#include "mmedia.h"

struct MmFilter {
    int type;
    int pad[4];
    const AOICtrl_t *aoi;
    MmGraph_t *graph;
};

struct MmChannel {
    int type;
    char pad[1100];
    unsigned bitrate;
    char pad1[28];
    MmFilter_t *filter;
};

struct queue_config {
    int size;
    short high;
    short low;
    short time;
};

enum pre_buffer { PRE_BUFFER_NONE, PRE_BUFFER_STREAM, PRE_BUFFER_PARSER, PRE_BUFFER_BUILD, PRE_BUFFER_START };

enum transition { TRANSITION_NONE, TRANSITION_STOP, TRANSITION_DESTROY };

struct builder_config {
    const struct builder_funcs *funcs;
    const char *audio_writer;
    struct queue_config queue1;
    struct queue_config queue2;
    short hi_prio;
    short mid_prio;
    short lo_prio;
    enum pre_buffer pre_buffer;
    enum transition transition;
    const struct options *options;
};

struct builder {
    const struct builder_config *config;
    void *graph;
    char *output;
    iom_volume_t volume;
    struct track *track;
};

struct track {
    struct builder *builder;
    void *arg;
    int (*prepare)(MmGraph_t *mm, struct track *t, void *arg);
    MmGraph_t *mm;
    AOIStream_t *stream;
    MmFilter_t *reader;
    MmFilter_t *writer;
    MmChannel_t *out;
    MmFilter_t *queue1;
    MmFilter_t *queue2;
    unsigned bitrate1;
    unsigned bitrate2;
    int speed;
    unsigned state;
    const struct options *hints;
    int strict;
};

struct track_params {
    const char *url;
    int speed;
    void *arg;
    int (*prepare)(MmGraph_t *mm, struct track *t, void *arg);
    void *params;
};

struct track_graph {
    MmGraph_t *mm;
    MmFilter_t *reader;
};

struct buffer_status {
    int pad[6];
    unsigned level;
    unsigned size;
};

struct builder_funcs {
    struct builder *(*create)(const struct builder_config *config, void *graph);
    void (*destroy)(struct builder *b);
    void (*free)(void *p);
    int (*attach_output)(struct builder *b, const char *device);
    int (*detach_output)(struct builder *b, int id);
    struct track *(*create_track)(struct builder *b, const struct track_params *p);
    void (*destroy_track)(struct track *t);
    int (*start_track)(struct track *t, struct track_graph *g, int speed);
    int (*set_volume)(struct builder *b, int id, const iom_volume_t *v);
    int (*get_volume)(struct builder *b, int id, iom_volume_t *v);
    int (*get_buffering)(struct builder *b, struct buffer_status *s);
    void (*get_queues)(struct track *t, MmFilter_t **q1, MmFilter_t **q2);
};

struct field {
    char name[16];
    uint16_t offset;
};

struct graph_errinfo {
    int code;
    int type;
    int64_t value;
};

extern const struct graph_class trackplayer_class __asm__("d_080897a0");

const char *option_name(const struct options *o) __asm__("FUN_08052de0");
const struct options *option_child(const struct options *o, unsigned i) __asm__("FUN_080530e0");
int mmf_set_resources(MmGraph_t *mm, const struct options *o) __asm__("FUN_0805ef20");
MmChannel_t *mmf_add_queue(MmGraph_t *mm, MmChannel_t *out, int size, int prio, MmFilter_t **queue)
    __asm__("FUN_08060ce0");
int mmf_queue_config(MmFilter_t *queue, unsigned bitrate, short high, short low, short time) __asm__("FUN_08060e60");
void graph_verror(void *graph, struct graph_errinfo *e, const char *fmt, va_list ap) __asm__("FUN_08057340");
int32_t MmReleaseChannel(MmChannel_t *c) __asm__("FUN_080629e0");
int32_t MmSeek(MmGraph_t *g, int64_t pos) __asm__("FUN_08063dc0");
MmFilter_t *MmFindChannelsFilter(MmGraph_t *g, MmChannel_t *c) __asm__("FUN_08064a20");
MmFilter_t *MmTryChannelsFilter(MmGraph_t *g, MmChannel_t *c, const char *name, int prio) __asm__("FUN_08064c80");
int32_t MmGetGraphError(MmGraph_t *g) __asm__("FUN_08061500");
int32_t MmSetGraphString(MmGraph_t *g, const char *name, const char *value) __asm__("FUN_08061380");
int32_t MmSetGraphParams(MmGraph_t *g, void *params) __asm__("FUN_08061340");
void builder_error(struct builder *b, int code, const char *fmt, ...) __asm__("trackplayer_builder_error");

#endif
