#include <pthread.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "iom_event.h"
#include "mmf.h"

#define NSEC 1000000000ULL
#define FCC(s) ((s)[0] << 24 | (s)[1] << 16 | (s)[2] << 8 | (s)[3])

#define EOF_PENDING 0x001
#define NEED_START 0x002
#define METADATA_WANTED 0x020
#define METADATA_VALID 0x040
#define METADATA_UPDATE 0x080
#define AUDIO_VALID 0x100
#define VIDEO_VALID 0x200
#define METADATA_INITIAL 0x400

#define SEEN_READ 1
#define SEEN_OTHER 2

#define ACTION_STOP 1
#define ACTION_REWIND 2

#define BUFFERING_ACTIVE 1
#define BUFFERING_DONE 2

#define PREFETCH_LOW 2
#define PREFETCH_HIGH 4

#define CAP_METADATA 2

#define NUM_TAGS 6

#define MM_EOK 0xfcc

static const char module_name[] = "trackplayer";

struct builder_funcs;

struct builder {
    const struct builder_funcs *funcs;
};

struct built_graph {
    MmGraph_t *mm;
    MmFilter_t *reader;
};

struct graph_input;
struct graph_builder;

struct open_args {
    const char *url;
    int speed;
    void *arg;
    int (*built)();
    int metadata;
};

struct builder_funcs {
    struct graph_builder *(*create)(struct builder *b, struct error_sink *errors);
    void (*destroy)(struct graph_builder *gb);
    void (*cleanup)(struct builder *b);
    int (*attach_output)(struct graph_builder *gb, const char *output);
    int (*detach_output)(struct graph_builder *gb, int id);
    struct graph_input *(*open)(struct graph_builder *gb, struct open_args *args);
    void (*close)(struct graph_input *in);
    int (*start)(struct graph_input *in, struct built_graph *built, int speed);
    int (*set_volume)(struct graph_builder *gb, int id, const iom_volume_t *volume);
    int (*get_volume)(struct graph_builder *gb, int id, iom_volume_t *volume);
    void (*update_time)(struct graph_builder *gb, iom_time_t *time);
    void (*find_queue)(void *in, MmFilter_t **queue, int *type);
};

struct player_module {
    int reserved[2];
    struct builder *builder;
    const struct options *options;
};

struct player_class {
    int last_id;
    int ngraphs;
    pthread_mutex_t mutex;
    struct builder *builder;
    short status_prio;
};

struct mm_info {
    char *text[16];
    int numbers[6];
};

struct mm_tag {
    int32_t type;
    char text[256];
};

struct mm_tags {
    struct mm_tag tag[NUM_TAGS];
};

struct player_prefetch {
    struct mmf_prefetch ctl;
    struct iom *iom;
};

typedef struct {
    uint32_t spare[2];
    uint64_t trkid;
    uint32_t spare2[4];
} iom_metadata_event_t;

typedef struct {
    uint32_t width;
    uint32_t height;
    uint16_t aspect_x;
    uint16_t aspect_y;
} iom_video_event_t;

typedef struct {
    uint32_t warning;
    uint32_t flags;
} iom_warning_event_t;

typedef struct {
    uint16_t aspect_x;
    uint16_t aspect_y;
    uint32_t width;
    uint32_t height;
    uint32_t mode;
    uint32_t spare[5];
    char codec[32];
} iom_video_status_t;

struct player_graph {
    struct iom *iom;
    struct player_class *gc;
    struct error_sink *errors;
    int spare;
    struct graph_builder *builder;
    struct graph_input *next;
    struct player_prefetch *next_prefetch;
    struct graph_input *current;
    struct player_prefetch *current_prefetch;
    struct built_graph playing;
    uint64_t next_trkid;
    unsigned flags;
    int paused_speed;
    int id;
    unsigned interval;
    pthread_t thread;
    pthread_mutex_t mutex;
    pthread_cond_t cond;
    iom_time_t time;
    iom_status_t status;
    int buffering;
    struct player_prefetch prefetch[2];
    int prefetch_pending;
    unsigned prefetch_flags;
    uint64_t last_time;
    uint64_t end;
    pthread_mutex_t event_mutex;
    uint64_t skip_pos;
    uint64_t skip_step;
    unsigned skip_count;
    unsigned char mm_errors;
    unsigned char mm_warnings;
    const void *metadata_parser;
    MmFilter_t *metadata_reader;
    iom_metadata_event_t metadata_event;
    struct mm_info info;
    struct mm_tags tags;
    iom_audio_info_t audio;
    iom_video_info_t video;
    struct mm_info url_info;
    struct mm_tags url_tags;
    iom_audio_info_t url_audio;
};

struct mm_object {
    int type;
    int spare[5];
    MmGraph_t *graph;
};

struct mmf_event {
    int type;
    int spare;
    int unit;
    int spare2;
    int64_t pos;
};

struct mmf_warning {
    int type;
    int spare[3];
};

static struct {
    unsigned base;
    unsigned percent;
    unsigned max;
    int prefetch;
} config = { 0, 100 };

int mm_parser_tags(const void *parser, void *src, struct mm_info *info, struct mm_tags *tags) __asm__("FUN_08060780");
int mm_file_meta(struct mm_info *info, struct mm_tags *tags, iom_audio_info_t *ai, const char *path) __asm__("FUN_08060460");
int mm_find_metadata(void *mm, MmFilter_t **reader, const void **parser) __asm__("FUN_08065480");

static void trackplayer_error(struct player_graph *g, int code, const char *fmt, ...);

static int module_init(struct dll *dll, const struct settings *settings)
{
    static const char skip_name[] = "skip-on-error";
    static const char prefetch_name[] = "prefetch";
    const struct options *o = settings->options;
    const char *s;
    char *end;

    if ((s = option_get(o, skip_name))) {
        int64_t n;

        if (strcmp(s, "no") == 0)
            return 0;
        n = strtoll(s, &end, 10);
        if (n >= 1 && n <= 3600000) {
            config.base = n;
            if (!*end) {
                config.max = 1;
                return 0;
            }
            if (*end++ == ',') {
                n = strtoll(end, &end, 10);
                if (n >= -99 && n <= 10000) {
                    config.percent = n + 100;
                    config.max = -1;
                    if (!*end)
                        return 0;
                    if (*end++ == ',') {
                        n = strtoll(end, &end, 10);
                        if (n > 0 && !*end && n <= 0xfffffffeLL)
                            config.max = n;
                    }
                }
            }
        }
    } else {
        io_log(module_name, LOG_ERROR, "The %s setting is missing or invalid", skip_name);
        return -1;
    }
    {
        char *end;
        long n;

        if (!(s = option_get(o, prefetch_name)) || (n = strtoul(s, &end, 0)) < 0 || n > 3 || *end) {
            io_log(module_name, LOG_ERROR, "The '%s' setting is missing or has an invalid value", prefetch_name);
            return -1;
        }
        config.prefetch = n;
    }
    return 0;
}

static void *trackplayer_init(struct player_module *m)
{
    static const char prio_name[] = "play-status-prio";
    struct player_class *gc;
    const char *s;
    char *end;
    long n;

    if ((gc = malloc(sizeof(*gc)))) {
        if (!(s = option_get(m->options, prio_name)) || (n = strtol(s, &end, 0)) <= 0 || n > 32767 || *end)
            io_log(module_name, LOG_ERROR, "The global setting '%s' is missing or has an invalid value", prio_name);
        else {
            gc->status_prio = n;
            gc->last_id = gc->ngraphs = 0;
            gc->builder = m->builder;
            if (pthread_mutex_init(&gc->mutex, 0) == 0)
                return gc;
        }
        free(gc);
    }
    return 0;
}

static void trackplayer_cleanup(struct player_class *gc)
{
    if (gc->ngraphs)
        io_log(module_name, LOG_ERROR, "cleanup() was called before all the graphs have been destroyed!");
    gc->builder->funcs->cleanup(gc->builder);
    pthread_mutex_destroy(&gc->mutex);
    free(gc);
}

static int mm_set_speed(MmGraph_t *mm, int speed)
{
    int err;

    if (speed == 1000)
        err = MmStart(mm, 0);
    else if (speed < 0)
        err = MmScanBackward(mm, (-speed + 9) / 10, 0);
    else
        err = MmScanForward(mm, (speed + 9) / 10, 0);
    return err;
}

static int input_start(struct player_graph *g, int speed)
{
    const struct builder_funcs *funcs = g->gc->builder->funcs;
    struct player_class *gc = g->gc;
    struct built_graph built;
    uint64_t duration;
    uint64_t *p;
    int start = speed;
    int err;

    pthread_mutex_lock(&g->event_mutex);
    if (g->next_prefetch && g->next_prefetch->ctl.mode != IOM_PLAYING && speed) {
        start = 0;
        g->status.state = IOM_BUFFERING;
    }
    pthread_mutex_unlock(&g->event_mutex);
    if ((err = funcs->start(g->next, &built, start)) == 0) {
        if (speed)
            iom_event_send(g->iom, IOM_EVENT_TRACK, &g->next_trkid, sizeof(g->next_trkid));
        pthread_mutex_lock(&g->event_mutex);
        g->mm_errors = 0;
        g->playing = built;
        pthread_mutex_unlock(&g->event_mutex);
        if (speed && g->next_prefetch && !(MmStatus(built.mm) & 0x7e5))
            mm_set_speed(built.mm, speed);
        g->time.cur = g->last_time = 0;
        g->time.trkid = g->status.trkid = g->next_trkid;
        g->skip_pos = -1;
        p = MmGetResourceValue(g->playing.mm, "Duration");
        duration = p ? *p : 0;
        g->time.total = duration / 1000;
        g->flags &= ~(METADATA_VALID | AUDIO_VALID | VIDEO_VALID);
        if (mmf_audio_info(g->playing.mm, &g->audio))
            g->flags |= AUDIO_VALID;
        if (mmf_video_info(g->playing.mm, &g->video)) {
            iom_video_event_t ev;

            g->flags |= VIDEO_VALID;
            ev.width = g->video.width;
            ev.height = g->video.height;
            ev.aspect_x = g->video.aspect_x;
            ev.aspect_y = g->video.aspect_y;
            iom_event_send(g->iom, IOM_EVENT_VIDEO, &ev, sizeof(ev));
        }
        if (gc->builder->funcs->update_time)
            gc->builder->funcs->update_time(g->builder, &g->time);
        if (g->flags & METADATA_WANTED) {
            memset(&g->tags, 0, sizeof(g->tags));
            memset(&g->info, 0, sizeof(g->info));
            if (mm_parser_tags(g->metadata_parser, g->metadata_reader, &g->info, &g->tags) != MM_EOK)
                g->flags |= METADATA_VALID | METADATA_INITIAL;
            iom_event_send(g->iom, IOM_EVENT_METADATA, &g->metadata_event, sizeof(g->metadata_event));
        }
        g->flags &= ~NEED_START;
        if (!speed && g->status.speed < 0)
            err = MmSeek(g->playing.mm, duration);
    }
    return err;
}

static uint64_t mm_position(MmGraph_t *mm)
{
    uint64_t *p = MmGetResourceValue(mm, "Position");
    uint64_t t = p ? *p : 0;

    return t / 1000;
}

static void *status_thread(void *arg)
{
    struct player_graph *g = arg;
    struct timespec ts;
    unsigned wait;

    pthread_mutex_lock(&g->mutex);
    while (g->iom) {
        wait = 0;
        pthread_mutex_lock(&g->event_mutex);
        if (g->prefetch_pending) {
            unsigned flags = g->prefetch_flags;

            g->prefetch_flags = 0;
            g->prefetch_pending = 0;
            if (g->current_prefetch) {
                unsigned state;

                pthread_mutex_unlock(&g->event_mutex);
                state = mmf_play_state(&g->current_prefetch->ctl, g->status.state, flags);
                if (state != g->status.state) {
                    g->status.state = state;
                    iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
                }
                pthread_mutex_lock(&g->event_mutex);
            }
        }
        if (g->flags & METADATA_UPDATE) {
            g->flags = (g->flags & ~METADATA_UPDATE) | METADATA_VALID;
            pthread_mutex_unlock(&g->event_mutex);
            memset(&g->tags, 0, sizeof(g->tags));
            memset(&g->info, 0, sizeof(g->info));
            mm_parser_tags(g->metadata_parser, g->metadata_reader, &g->info, &g->tags);
            iom_event_send(g->iom, IOM_EVENT_METADATA, &g->metadata_event, sizeof(g->metadata_event));
        } else
            pthread_mutex_unlock(&g->event_mutex);
        if (g->status.state == IOM_PLAYING) {
            struct iom *iom = g->iom;
            struct player_class *gc = g->gc;
            unsigned state;
            uint64_t t;

            iom_lock(iom);
            if (!(g->flags & EOF_PENDING) && g->playing.reader && MmStatus(g->playing.reader) == MM_STATUS_STOPPED) {
                g->flags |= EOF_PENDING;
                iom_event_send(iom, IOM_EVENT_INPUT_EOF, &g->status.trkid, sizeof(g->status.trkid));
            }
            t = mm_position(g->playing.mm);
            if (gc->builder->funcs->update_time)
                gc->builder->funcs->update_time(g->builder, &g->time);
            state = MmStatus(g->playing.mm);
            if (state <= MM_STATUS_IDLE_MAX || (g->end && t > g->end)) {
                unsigned action = ACTION_STOP;

                if (state > MM_STATUS_IDLE_MAX)
                    state = MM_STATUS_STOPPED;
                if (state != MM_STATUS_STOPPED) {
                    int error = IOM_ERROR_MMF;
                    unsigned seen;

                    pthread_mutex_lock(&g->event_mutex);
                    seen = g->mm_errors;
                    g->mm_errors = 0;
                    pthread_mutex_unlock(&g->event_mutex);
                    if (state != MM_STATUS_ERROR)
                        io_log(module_name, LOG_ERROR, "graph unexpectedly changed status from PLAYING to %d", state);
                    else if (seen != SEEN_READ)
                        io_log(module_name, LOG_ERROR, "graph reports some error");
                    else {
                        if (t != g->skip_pos) {
                            if (g->skip_count) {
                                io_log(module_name, LOG_NOTICE,
                                       "graph has played from %llu to %llu after %u skips, resetting counter",
                                       g->skip_pos, t, g->skip_count);
                                g->skip_count = 0;
                            }
                            g->skip_step = config.base;
                        } else
                            g->skip_step = g->skip_step * config.percent / 100;
                        if (++g->skip_count > config.max) {
                            io_log(module_name, LOG_ERROR, "graph reports a read error, giving up");
                            error = IOM_ERROR_READ;
                        } else {
                            if (g->status.speed < 0) {
                                if (t < g->skip_step)
                                    state = MM_STATUS_STOPPED;
                                else
                                    t -= g->skip_step;
                            } else {
                                t += g->skip_step;
                                if (t >= g->time.total)
                                    state = MM_STATUS_STOPPED;
                            }
                            error = 0;
                            if (state == MM_STATUS_STOPPED)
                                io_log(module_name, LOG_ERROR, "graph reports a read error, pretending it's an EOF");
                            else {
                                MmGraph_t *mm = g->playing.mm;
                                int err;

                                MmStop(mm);
                                if ((err = MmSeek(mm, t * 1000)) || (err = mm_set_speed(mm, g->status.speed))
                                    || (err = MmResume(mm))) {
                                    io_log(module_name, LOG_ERROR, "couldn't seek after an error (%d), giving up", err);
                                    error = IOM_ERROR_MMF;
                                    g->buffering = BUFFERING_DONE;
                                } else {
                                    g->skip_pos = t = mm_position(g->playing.mm);
                                    io_log(module_name, LOG_ERROR, "restarted after an error (n=%u, pos=%llu)",
                                           g->skip_count, t);
                                    action &= ~ACTION_STOP;
                                    wait = 100;
                                    g->buffering = BUFFERING_ACTIVE;
                                }
                            }
                        }
                    }
                    if (error) {
                        iom_error_info_t e = { error };

                        iom_event_send(iom, IOM_EVENT_ERROR, &e, sizeof(e));
                    } else {
                        static const iom_warning_event_t discontinuity = { 2, 1 };

                        iom_event_send(iom, IOM_EVENT_WARNING, &discontinuity, sizeof(discontinuity));
                    }
                }
                if (state == MM_STATUS_STOPPED) {
                    struct graph_input *in = g->current;
                    struct player_prefetch *prefetch = g->current_prefetch;

                    if (!(g->flags & EOF_PENDING)) {
                        g->flags |= EOF_PENDING;
                        iom_event_send(iom, IOM_EVENT_INPUT_EOF, &g->status.trkid, sizeof(g->status.trkid));
                    }
                    if (g->next == in) {
                        iom_event_send(iom, IOM_EVENT_FINISHED, &g->status.trkid, sizeof(g->status.trkid));
                        if (g->status.speed < 0)
                            t = 0;
                        else {
                            t = g->time.total;
                            if (g->end && t > g->end)
                                t = g->end;
                        }
                        g->time.cur = t;
                        action |= ACTION_REWIND;
                    } else {
                        g->current = 0;
                        g->current_prefetch = 0;
                        if (!g->next)
                            iom_event_send(iom, IOM_EVENT_FINISHED, &g->status.trkid, sizeof(g->status.trkid));
                        else {
                            g->flags &= ~EOF_PENDING;
                            if (input_start(g, g->status.speed)) {
                                static const iom_error_info_t failed = { IOM_ERROR_MMF };

                                g->flags |= NEED_START;
                                iom_event_send(iom, IOM_EVENT_ERROR, &failed, sizeof(failed));
                            } else {
                                uint64_t *p;

                                g->current = g->next;
                                g->current_prefetch = g->next_prefetch;
                                p = MmGetResourceValue(g->playing.mm, "Position");
                                t = p ? *p : 0;
                                t /= 1000;
                                if (gc->builder->funcs->update_time)
                                    gc->builder->funcs->update_time(g->builder, &g->time);
                                action &= ~ACTION_STOP;
                                wait = 100;
                            }
                        }
                        g->gc->builder->funcs->close(in);
                        if (prefetch)
                            mmf_prefetch_fini(&prefetch->ctl);
                    }
                }
                if (action & ACTION_STOP) {
                    g->status.state = g->next != 0;
                    iom_event_send(iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
                    MmStop(g->playing.mm);
                    g->buffering = BUFFERING_DONE;
                }
                if (action & ACTION_REWIND)
                    MmSeek(g->playing.mm, t * 1000);
            } else {
                uint64_t interval;

                if (g->mm_warnings & SEEN_READ) {
                    iom_warning_event_t w;

                    w.warning = 1;
                    w.flags = 0;
                    if (gc->builder->funcs->update_time)
                        gc->builder->funcs->update_time(g->builder, &g->time);
                    if (!g->time.prefetch_cur) {
                        MmPause(g->playing.mm);
                        g->status.state = IOM_BUFFERING;
                        w.flags |= 1;
                        iom_event_send(iom, IOM_EVENT_WARNING, &w, sizeof(w));
                        iom_event_send(iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
                    }
                    g->mm_warnings &= ~SEEN_READ;
                }
                interval = g->interval;
                if (!interval)
                    interval = -1;
                else {
                    uint64_t passed = t > g->last_time ? t - g->last_time : g->last_time - t;

                    if (passed < interval)
                        interval -= passed;
                    else {
                        g->last_time = g->time.cur = t;
                        iom_event_send(g->iom, IOM_EVENT_TIME, &g->time, sizeof(g->time));
                    }
                }
                if (g->status.speed) {
                    uint64_t left = g->time.total;
                    unsigned speed;

                    if (g->end && left > g->end)
                        left = g->end;
                    if (g->status.speed < 0) {
                        speed = -g->status.speed;
                        left = t;
                    } else {
                        speed = g->status.speed;
                        if (t <= left)
                            left -= t;
                        else
                            left = 0;
                    }
                    if (g->flags & EOF_PENDING)
                        left >>= 1;
                    if (left > interval)
                        left = interval;
                    wait = left * 1000 / speed;
                    if (wait < 10)
                        wait = 10;
                    else if (wait > 250)
                        wait = 250;
                }
            }
            iom_unlock(iom);
        }
        if (!wait)
            pthread_cond_wait(&g->cond, &g->mutex);
        else {
            uint64_t nsec;

            clock_gettime(CLOCK_REALTIME, &ts);
            nsec = ts.tv_nsec + (uint64_t)wait * 1000000;
            ts.tv_nsec = nsec % NSEC;
            ts.tv_sec += nsec / NSEC;
            pthread_cond_timedwait(&g->cond, &g->mutex, &ts);
        }
    }
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

static void *trackplayer_create(struct player_class *gc, struct iom *iom, struct error_sink *errors)
{
    const struct builder_funcs *funcs;
    struct player_graph *g;
    pthread_attr_t attr;
    struct sched_param param;
    int err;

    if (!(g = calloc(1, sizeof(*g))))
        return 0;
    g->status.state = 0;
    g->status.speed = 1000;
    g->iom = iom;
    g->gc = gc;
    g->errors = errors;
    g->buffering = BUFFERING_DONE;
    if (pthread_mutex_init(&g->mutex, 0) == 0) {
        if (pthread_mutex_init(&g->event_mutex, 0) == 0) {
            if (pthread_cond_init(&g->cond, 0) == 0) {
                funcs = gc->builder->funcs;
                if ((g->builder = funcs->create(gc->builder, errors))) {
                    param.sched_priority = gc->status_prio;
                    pthread_attr_init(&attr);
                    pthread_attr_setinheritsched(&attr, PTHREAD_EXPLICIT_SCHED);
                    pthread_attr_setschedpolicy(&attr, SCHED_FIFO);
                    pthread_attr_setschedparam(&attr, &param);
                    err = pthread_create(&g->thread, &attr, status_thread, g);
                    pthread_attr_destroy(&attr);
                    if (!err) {
                        pthread_mutex_lock(&gc->mutex);
                        g->id = ++gc->last_id;
                        gc->ngraphs++;
                        pthread_mutex_unlock(&gc->mutex);
                        return g;
                    }
                    io_log(module_name, LOG_ERROR, "Couldn't create a thread (%d)", err);
                    funcs->destroy(g->builder);
                }
                pthread_cond_destroy(&g->cond);
            }
            pthread_mutex_destroy(&g->event_mutex);
        }
        pthread_mutex_destroy(&g->mutex);
    }
    free(g);
    return 0;
}

static void trackplayer_destroy(struct player_graph *g)
{
    struct player_class *gc = g->gc;

    pthread_mutex_lock(&g->mutex);
    g->iom = 0;
    pthread_cond_signal(&g->cond);
    pthread_mutex_unlock(&g->mutex);
    pthread_join(g->thread, 0);
    pthread_cond_destroy(&g->cond);
    if (g->next) {
        gc->builder->funcs->close(g->next);
        if (g->current == g->next)
            g->current = 0;
    }
    if (g->current)
        gc->builder->funcs->close(g->current);
    if (g->next_prefetch) {
        mmf_prefetch_fini(&g->next_prefetch->ctl);
        if (g->current_prefetch == g->next_prefetch)
            g->current_prefetch = 0;
    }
    if (g->current_prefetch)
        mmf_prefetch_fini(&g->current_prefetch->ctl);
    gc->builder->funcs->destroy(g->builder);
    pthread_mutex_destroy(&g->mutex);
    pthread_mutex_destroy(&g->event_mutex);
    free(g);
    pthread_mutex_lock(&gc->mutex);
    gc->ngraphs--;
    pthread_mutex_unlock(&gc->mutex);
}

static void metadata_event(struct mm_object *src, int event, const uint64_t *trkid, unsigned size, void *arg)
{
    struct player_graph *g = arg;
    MmGraph_t *mm;

    if (src->type == 2)
        mm = src->graph;
    else if (src->type == 1)
        mm = (MmGraph_t *)src;
    else {
        io_log(module_name, LOG_WARNING, "Metadata event, ignoring (invalid producer type)");
        return;
    }
    pthread_mutex_lock(&g->event_mutex);
    if (!(g->flags & METADATA_INITIAL)) {
        g->flags |= METADATA_UPDATE;
        if (size == sizeof(*trkid))
            g->metadata_event.trkid = *trkid;
        else
            io_log(module_name, LOG_WARNING, "Event payload incorrect size.");
        pthread_mutex_unlock(&g->event_mutex);
        pthread_cond_signal(&g->cond);
    } else {
        g->flags &= ~METADATA_INITIAL;
        pthread_mutex_unlock(&g->event_mutex);
    }
}

static void error_event(struct mm_object *src, int event, const void *data, unsigned size, void *arg)
{
    struct player_graph *g;
    MmGraph_t *mm;

    if (size != sizeof(struct mmf_event)) {
        io_log(module_name, LOG_WARNING, "Error event, ignoring (%u bytes instead of %u)", size,
               sizeof(struct mmf_event));
        return;
    }
    g = arg;
    if (src->type == 2)
        mm = src->graph;
    else if (src->type != 1) {
        io_log(module_name, LOG_WARNING, "Error event, ignoring (invalid producer type)");
        return;
    } else
        mm = (MmGraph_t *)src;
    pthread_mutex_lock(&g->event_mutex);
    if (mm != g->playing.mm)
        io_log(module_name, LOG_WARNING, "Error event, ignoring (not the playing graph)");
    else {
        const struct mmf_event *ev = data;

        if (ev->type == 1) {
            io_log(module_name, LOG_WARNING, "Error event (read error)");
            g->mm_errors |= SEEN_READ;
        } else {
            if (ev->type == 2 && ev->unit == 1) {
                iom_error_info_t e = { 0 };

                switch (ev->pos) {
                case 0x80000001LL:
                    e.iom_errno = IOM_ERROR_DISC;
                    iom_event_send(g->iom, IOM_EVENT_ERROR, &e, sizeof(e));
                    break;
                case 0x80000002LL:
                    e.iom_errno = IOM_ERROR_DISC;
                    ((void (*)())iom_event_send)(g->iom, IOM_EVENT_ERROR, &e, sizeof(e));
                    break;
                }
            } else
                io_log(module_name, LOG_WARNING, "Error event (type %d)", ev->type);
            g->mm_errors |= SEEN_OTHER;
        }
    }
    pthread_mutex_unlock(&g->event_mutex);
}

static void warning_event(struct mm_object *src, int event, const void *data, unsigned size, void *arg)
{
    struct player_graph *g;
    MmGraph_t *mm;

    if (size != sizeof(struct mmf_warning)) {
        io_log(module_name, LOG_WARNING, "Warning event, ignoring (%u bytes instead of %u)", size,
               sizeof(struct mmf_warning));
        return;
    }
    g = arg;
    if (src->type == 2)
        mm = src->graph;
    else if (src->type == 1)
        mm = (MmGraph_t *)src;
    else {
        io_log(module_name, LOG_WARNING, "Warning event, ignoring (invalid producer type)");
        return;
    }
    pthread_mutex_lock(&g->event_mutex);
    if (mm != g->playing.mm)
        io_log(module_name, LOG_WARNING, "Warning event, ignoring (not the playing graph)");
    else {
        const struct mmf_warning *ev = data;

        if (ev->type == 1) {
            g->mm_warnings |= SEEN_READ;
            io_log(module_name, LOG_WARNING, "Warning event (read timeout)");
        } else
            io_log(module_name, LOG_WARNING, "Warning event (type %d)", ev->type);
        pthread_cond_signal(&g->cond);
    }
    pthread_mutex_unlock(&g->event_mutex);
}

static int prefetch_event(void *arg, void *mm, unsigned flags)
{
    struct player_graph *g = arg;

    if (pthread_mutex_lock(&g->event_mutex) == 0) {
        g->prefetch_pending = 1;
        g->prefetch_flags |= flags;
        if ((flags & PREFETCH_LOW) && g->status.state == IOM_PLAYING) {
            io_log(module_name, LOG_DEBUG1, "Transitioning to buffering.");
            g->buffering = BUFFERING_ACTIVE;
        }
        if ((flags & PREFETCH_HIGH) && g->buffering != BUFFERING_DONE) {
            io_log(module_name, LOG_DEBUG1, "Transitioning out of buffering.");
            g->buffering = BUFFERING_DONE;
        }
        pthread_cond_signal(&g->cond);
        pthread_mutex_unlock(&g->event_mutex);
    }
    return 0;
}

static int graph_built(MmGraph_t *mm, void *in, struct player_graph *g)
{
    void *arg = g;
    struct player_class *gc = g->gc;
    MmFilter_t *queue;
    int type;
    int err;

    if ((err = MmEventSubscribe(mm, MMF_EVENT_ERROR, error_event, arg)))
        io_log(module_name, LOG_WARNING, "Couldn't subscribe to the MM_EV_ERR event (%d)", err);
    if ((err = MmEventSubscribe(mm, MMF_EVENT_WARNING, warning_event, arg)))
        io_log(module_name, LOG_WARNING, "Couldn't subscribe to the MM_EV_WARNING event (%d)", err);
    if (gc->builder->funcs->find_queue) {
        gc->builder->funcs->find_queue(in, &queue, &type);
        if (queue) {
            int i = 0;

            if (g->current && g->current_prefetch == &g->prefetch[0])
                i = 1;
            g->prefetch[i].ctl.mm = mm;
            g->prefetch[i].ctl.queue = queue;
            g->prefetch[i].ctl.state = config.prefetch;
            g->prefetch[i].ctl.lwm = 3;
            g->prefetch[i].ctl.hwm = 4;
            g->prefetch[i].ctl.notify = prefetch_event;
            g->prefetch[i].ctl.arg = g;
            g->prefetch[i].iom = g->iom;
            if (mmf_prefetch_init(&g->prefetch[i].ctl))
                io_log(module_name, LOG_WARNING, "Couldn't set up prefetching");
            g->next_prefetch = &g->prefetch[i];
        }
    }
    g->metadata_reader = 0;
    g->metadata_parser = 0;
    if (mm_find_metadata(mm, &g->metadata_reader, &g->metadata_parser) == 0) {
        if (MmEventSubscribe(g->metadata_reader, MMF_EVENT_METADATA, metadata_event, g))
            io_log(module_name, LOG_ERROR, "Couldn't subscribe to the MM_EV_METADATA_UPDATE event.");
    } else
        io_log(module_name, LOG_ERROR, "Couldn't find a metadata reader.");
    return 0;
}

static int trackplayer_attach_input(struct player_graph *g, const char *url, uint64_t trkid)
{
    int err = -1;

    pthread_mutex_lock(&g->mutex);
    if (g->next)
        trackplayer_error(g, IOM_ERROR_USAGE, "Already have an input");
    else {
        const struct builder_funcs *funcs = g->gc->builder->funcs;
        struct open_args args;

        args.url = url;
        args.built = graph_built;
        args.arg = g;
        if (!g->status.state)
            args.speed = 0;
        else {
            args.speed = g->status.speed;
            if (!args.speed)
                args.speed = g->paused_speed;
            g->flags |= METADATA_INITIAL;
        }
        g->buffering = 0;
        if (g->flags & METADATA_WANTED)
            args.metadata = 1;
        if ((g->next = funcs->open(g->builder, &args))) {
            g->next_trkid = trkid;
            if (g->status.state > IOM_STOPPED)
                err = 0;
            else if ((err = input_start(g, 0))) {
                funcs->close(g->next);
                if (g->next_prefetch) {
                    mmf_prefetch_fini(&g->next_prefetch->ctl);
                    g->next_prefetch = 0;
                }
                g->next = 0;
                g->playing.mm = 0;
                g->buffering = BUFFERING_DONE;
            } else {
                pthread_mutex_lock(&g->event_mutex);
                g->current = g->next;
                g->current_prefetch = g->next_prefetch;
                g->mm_errors = 0;
                pthread_mutex_unlock(&g->event_mutex);
                g->status.state = IOM_STOPPED;
                iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
            }
        }
    }
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static int trackplayer_detach_input(struct player_graph *g)
{
    int err = 0;

    pthread_mutex_lock(&g->mutex);
    if (!g->next) {
        trackplayer_error(g, IOM_ERROR_USAGE, "There's no input to detach");
        err = -1;
    } else {
        if (g->status.state == IOM_STOPPED) {
            g->gc->builder->funcs->close(g->next);
            if (g->next_prefetch)
                mmf_prefetch_fini(&g->next_prefetch->ctl);
            g->next = g->current = 0;
            g->next_prefetch = g->current_prefetch = 0;
            pthread_mutex_lock(&g->event_mutex);
            g->playing.mm = 0;
            g->playing.reader = 0;
            pthread_mutex_unlock(&g->event_mutex);
            g->status.state = 0;
            pthread_cond_signal(&g->cond);
            iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
        } else if (g->next != g->current) {
            g->gc->builder->funcs->close(g->next);
            if (g->next_prefetch) {
                mmf_prefetch_fini(&g->next_prefetch->ctl);
                g->next_prefetch = 0;
            }
            g->next = 0;
        } else if (g->flags & EOF_PENDING) {
            g->next_prefetch = 0;
            g->next = 0;
        } else {
            trackplayer_error(g, IOM_ERROR_USAGE, "Can't detach input while playing");
            err = -1;
        }
        if (err != -1)
            g->buffering = BUFFERING_DONE;
    }
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static int graph_set_speed(struct player_graph *g, int speed)
{
    int err;

    if ((err = mm_set_speed(g->playing.mm, speed))) {
        trackplayer_error(g, IOM_ERROR_UNSUPPORTED, "Can't set speed to %d (%d)", speed, err);
        err = -1;
    } else
        err = 0;
    return err;
}

static int graph_play(struct player_graph *g, int speed)
{
    int err;

    if ((err = graph_set_speed(g, speed)) == 0) {
        pthread_mutex_lock(&g->event_mutex);
        if (g->current_prefetch->ctl.mode == IOM_PLAYING) {
            pthread_mutex_unlock(&g->event_mutex);
            MmResume(g->playing.mm);
            g->status.state = IOM_PLAYING;
        } else
            pthread_mutex_unlock(&g->event_mutex);
    }
    return err;
}

static int trackplayer_play(struct player_graph *g)
{
    int err;

    if ((err = pthread_mutex_lock(&g->mutex)) == 0) {
        if (!g->status.state) {
            trackplayer_error(g, IOM_ERROR_USAGE, "Can't play while there's no track");
            err = -1;
        } else if (g->status.state == IOM_STOPPED) {
            g->flags &= ~EOF_PENDING;
            g->buffering = BUFFERING_ACTIVE;
            if (!(g->flags & NEED_START) || (err = input_start(g, 0)) == 0) {
                if (g->status.speed) {
                    g->status.state = IOM_BUFFERING;
                    if ((err = graph_play(g, g->status.speed)))
                        g->status.state = IOM_STOPPED;
                } else if ((err = graph_set_speed(g, g->paused_speed)) == 0)
                    g->status.state = IOM_PAUSED;
                if (!err) {
                    iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
                    pthread_cond_signal(&g->cond);
                }
            }
        }
        pthread_mutex_unlock(&g->mutex);
    }
    return err;
}

static int trackplayer_stop(struct player_graph *g)
{
    int err = 0;

    pthread_mutex_lock(&g->mutex);
    if (g->status.state > IOM_STOPPED) {
        struct graph_input *in = g->current;

        g->status.state = IOM_STOPPED;
        g->flags &= ~EOF_PENDING;
        if (in == g->next) {
            MmStop(g->playing.mm);
            g->buffering = BUFFERING_DONE;
            pthread_mutex_lock(&g->event_mutex);
            g->mm_errors = 0;
            pthread_mutex_unlock(&g->event_mutex);
        } else {
            pthread_mutex_lock(&g->event_mutex);
            g->current = g->next;
            g->current_prefetch = g->next_prefetch;
            g->mm_errors = 0;
            g->playing.mm = 0;
            g->playing.reader = 0;
            pthread_mutex_unlock(&g->event_mutex);
            g->gc->builder->funcs->close(in);
            if (g->current_prefetch)
                mmf_prefetch_fini(&g->current_prefetch->ctl);
            if (!g->next) {
                g->buffering = BUFFERING_DONE;
                g->status.state = 0;
            } else if ((err = input_start(g, 0)))
                g->flags |= NEED_START;
        }
        iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
    }
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

static int trackplayer_get_time(struct player_graph *g, iom_time_t *t)
{
    struct player_class *gc = g->gc;
    MmGraph_t *mm;
    int64_t *p;
    int err;

    pthread_mutex_lock(&g->mutex);
    if (!(mm = g->playing.mm)) {
        trackplayer_error(g, IOM_ERROR_USAGE, "Can't get time while there's no track");
        err = -1;
    } else {
        if ((p = MmGetResourceValue(mm, "Position")))
            g->time.cur = *p;
        else
            g->time.cur = 0;
        g->time.cur /= 1000;
        if (gc->builder->funcs->update_time)
            gc->builder->funcs->update_time(g->builder, &g->time);
        *t = g->time;
        err = 0;
    }
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static int trackplayer_get_status(struct player_graph *g, iom_status_t *status)
{
    pthread_mutex_lock(&g->mutex);
    *status = g->status;
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

static int trackplayer_set_play_speed(struct player_graph *g, int speed)
{
    int err = 0;

    pthread_mutex_lock(&g->mutex);
    if (speed != g->status.speed) {
        io_log(module_name, LOG_DEBUG2, "Changing speed from %d to %d (state is %d)", g->status.speed, speed,
               g->status.state);
        if (g->status.state <= IOM_STOPPED) {
            if (!speed)
                g->paused_speed = g->status.speed;
            g->status.speed = speed;
        } else if (g->current != g->next && speed && speed != g->paused_speed) {
            trackplayer_error(g, IOM_ERROR_USAGE, "Can't change speed after the playing input has been detached");
            err = -1;
        } else {
            if (!speed) {
                MmPause(g->playing.mm);
                g->paused_speed = g->status.speed;
                g->status.state = IOM_PAUSED;
                err = 0;
            } else {
                g->status.state = IOM_BUFFERING;
                err = graph_play(g, speed);
            }
            if (!err) {
                g->flags &= ~EOF_PENDING;
                g->status.speed = speed;
                iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
                pthread_cond_signal(&g->cond);
            }
        }
    }
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static int trackplayer_set_time_notification(struct player_graph *g, unsigned interval)
{
    pthread_mutex_lock(&g->mutex);
    g->interval = interval;
    pthread_cond_signal(&g->cond);
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

static int trackplayer_get_time_notification(struct player_graph *g, unsigned *interval)
{
    *interval = g->interval;
    return 0;
}

static int graph_seek(struct player_graph *g, uint64_t t)
{
    int err;

    if (t > g->time.total)
        t = g->time.total;
    if ((err = MmSeek(g->playing.mm, t * 1000)))
        trackplayer_error(g, IOM_ERROR_UNSUPPORTED, "Can't seek (%d)", err);
    return err;
}

static int trackplayer_seek_time(struct player_graph *g, uint64_t trkid, uint64_t t)
{
    int err = -1;

    pthread_mutex_lock(&g->mutex);
    if (!g->next)
        trackplayer_error(g, IOM_ERROR_USAGE, "Can't seek when there's no input");
    else if (trkid != g->next_trkid)
        trackplayer_error(g, IOM_ERROR_TRACK_ID, "Can't seek to track ID %lld", trkid);
    else {
        g->flags &= ~EOF_PENDING;
        if (g->current == g->next) {
            if (g->status.state != IOM_PLAYING)
                err = graph_seek(g, t);
            else {
                g->status.state = IOM_BUFFERING;
                MmPause(g->playing.mm);
                if ((err = graph_seek(g, t)) == 0)
                    err = graph_play(g, g->status.speed);
                if (g->status.state != IOM_PLAYING)
                    iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
            }
        } else {
            g->gc->builder->funcs->close(g->current);
            if (g->current_prefetch)
                mmf_prefetch_fini(&g->current_prefetch->ctl);
            g->current = g->next;
            g->current_prefetch = g->next_prefetch;
            if ((err = input_start(g, 0))) {
                g->flags |= NEED_START;
                g->playing.mm = 0;
                g->playing.reader = 0;
                g->status.state = IOM_STOPPED;
                iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
            } else if ((err = graph_seek(g, t)) == 0) {
                if (!g->status.speed)
                    err = graph_set_speed(g, g->paused_speed);
                else
                    err = graph_play(g, g->status.speed);
            }
        }
        if (!err) {
            g->time.cur = t;
            pthread_cond_signal(&g->cond);
        }
    }
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static int trackplayer_attach_output(struct player_graph *g, const char *output, int *id)
{
    int n, err;

    pthread_mutex_lock(&g->mutex);
    n = g->gc->builder->funcs->attach_output(g->builder, output);
    pthread_mutex_unlock(&g->mutex);
    if (n < 0)
        err = -1;
    else {
        *id = n;
        err = 0;
    }
    return err;
}

static int trackplayer_detach_output(struct player_graph *g, int id)
{
    int err;

    pthread_mutex_lock(&g->mutex);
    err = g->gc->builder->funcs->detach_output(g->builder, id);
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static int trackplayer_set_volume(struct player_graph *g, int id, const iom_volume_t *volume)
{
    int err;

    pthread_mutex_lock(&g->mutex);
    err = g->gc->builder->funcs->set_volume(g->builder, id, volume);
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static int trackplayer_get_volume(struct player_graph *g, int id, iom_volume_t *volume)
{
    int err;

    pthread_mutex_lock(&g->mutex);
    err = g->gc->builder->funcs->get_volume(g->builder, id, volume);
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static int trackplayer_set_transition(struct player_graph *g, const iom_transition_t *transition)
{
    pthread_mutex_lock(&g->mutex);
    g->end = transition->length;
    pthread_cond_signal(&g->cond);
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

static int trackplayer_get_transition(struct player_graph *g, iom_transition_t *transition)
{
    transition->length = g->end;
    transition->type = 0;
    transition->spare = 0;
    return 0;
}

static iom_trackinfo_t *trackplayer_get_track_info(struct player_graph *g, const char *url, iom_trackinfo_t *info,
                                                   const char **raw)
{
    struct mm_info *mi;
    struct mm_tags *tags;
    int i;

    pthread_mutex_lock(&g->mutex);
    if (!url && !g->next) {
        trackplayer_error(g, IOM_ERROR_USAGE, "get_trkinfo:  no input and no URL specified.");
        pthread_mutex_unlock(&g->mutex);
        return 0;
    }
    if (url) {
        memset(&g->url_tags, 0, sizeof(g->url_tags));
        memset(&g->url_info, 0, sizeof(g->url_info));
        tags = &g->url_tags;
        mi = &g->url_info;
        if (mm_file_meta(mi, tags, &g->url_audio, url) == -1) {
            trackplayer_error(g, IOM_ERROR_MMF, "get_trkinfo:  Problem with URL specified.");
            return 0;
        }
        info->trkid = 0;
        info->audio = &g->url_audio;
    } else {
        mi = g->flags & METADATA_VALID ? &g->info : 0;
        tags = &g->tags;
        info->trkid = g->time.trkid;
        if (g->flags & AUDIO_VALID)
            info->audio = &g->audio;
        if (g->flags & VIDEO_VALID)
            info->video = &g->video;
    }
    info->metadata = mi;
    if (mi) {
        for (i = 0; i < NUM_TAGS; i++) {
            if (tags->tag[i].type == FCC("TXT1") || tags->tag[i].type == FCC("UTF8")
                || tags->tag[i].type == FCC("TXT0"))
                mi->text[i] = tags->tag[i].text;
            else {
                mi->text[i] = 0;
                raw[i] = tags->tag[i].text;
            }
        }
    }
    return info;
}

static void trackplayer_release_track_info(struct player_graph *g)
{
    pthread_mutex_unlock(&g->mutex);
}

static int trackplayer_get_buffering_status(struct player_graph *g, int *status)
{
    *status = g->buffering;
    return 0;
}

static int trackplayer_capabilities(struct player_graph *g, unsigned set, unsigned clear)
{
    int caps = 1;

    pthread_mutex_lock(&g->mutex);
    if (set & CAP_METADATA)
        g->flags |= METADATA_WANTED;
    else if (clear & CAP_METADATA)
        g->flags &= ~(METADATA_WANTED | METADATA_VALID);
    if (g->flags & METADATA_WANTED)
        caps |= CAP_METADATA;
    pthread_mutex_unlock(&g->mutex);
    return caps;
}

static int trackplayer_get_video_info(struct player_graph *g, iom_video_status_t *info)
{
    int err = -1;

    pthread_mutex_lock(&g->mutex);
    if (!g->current)
        trackplayer_error(g, IOM_ERROR_USAGE, "get_video_info: no playing track");
    else if (!(g->flags & VIDEO_VALID))
        trackplayer_error(g, IOM_ERROR_USAGE, "get_video_info: no video in this track");
    else {
        info->aspect_x = g->video.aspect_x;
        info->aspect_y = g->video.aspect_y;
        info->width = g->video.width;
        info->height = g->video.height;
        strncpy(info->codec, g->video.codec, sizeof(info->codec));
        info->mode = 2;
        info->spare[0] = 0;
        info->spare[1] = 0;
        info->spare[2] = 0;
        info->spare[3] = 0;
        info->spare[4] = 0;
        err = 0;
    }
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static void trackplayer_error(struct player_graph *g, int code, const char *fmt, ...)
{
    struct errinfo e = { code };
    va_list ap;

    va_start(ap, fmt);
    graph_verror(g->errors, &e, fmt, ap);
}

static const struct output_funcs output = {
    trackplayer_attach_output,
    trackplayer_detach_output,
    trackplayer_set_volume,
    trackplayer_get_volume,
};

static const struct video_funcs video = {
    0,
    0,
    0,
    trackplayer_get_video_info,
};

static const struct graph_funcs graph = {
    trackplayer_create,
    trackplayer_destroy,
    0,
    0,
    trackplayer_attach_input,
    trackplayer_detach_input,
    trackplayer_capabilities,
    trackplayer_play,
    trackplayer_stop,
    trackplayer_get_time,
    trackplayer_get_status,
    trackplayer_set_play_speed,
    0,
    trackplayer_set_time_notification,
    trackplayer_get_time_notification,
    trackplayer_seek_time,
    trackplayer_set_transition,
    trackplayer_get_transition,
    (void *(*)())trackplayer_get_track_info,
    (int (*)())trackplayer_release_track_info,
    0,
    trackplayer_get_buffering_status,
};

const struct graph_class trackplayer_class = {
    module_name,
    1,
    trackplayer_init,
    trackplayer_cleanup,
    &graph,
    &output,
    0,
    0,
    0,
    &video,
};

const struct module_funcs trackplayer = {
    module_init,
};
