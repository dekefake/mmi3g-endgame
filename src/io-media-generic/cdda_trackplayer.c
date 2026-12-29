#include <pthread.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <sys/cdrom.h>
#include "iom_event.h"
#include "mmf.h"

#define NSEC 1000000000ULL
#define SESSION_GAP 11400
#define SECTOR_SIZE 2352
#define EOF_PENDING 1

#define RECOVERY_NONE 0
#define RECOVERY_PENDING 1
#define RECOVERY_SKIPPING 2
#define RECOVERY_READING 3
#define RECOVERY_FAILED 4
#define RECOVERY_ERROR 5

#define ACTION_STOP 1
#define ACTION_REWIND 2

static const char module_name[] = "cdtrackplayer";

struct cdda_class {
    int last_id;
    int ngraphs;
    pthread_mutex_t mutex;
    unsigned skip_base;
    unsigned skip_percent;
    unsigned skip_max;
    int queue_size;
    unsigned queue_time;
    short audio_hi_prio;
    short audio_mid_prio;
    short audio_lo_prio;
    short status_prio;
    const struct options *options;
    const char *audio_writer;
    const char *dts_writer;
    int prefetch;
};

struct cd_track {
    int index;
    unsigned start;
    unsigned end;
    unsigned length;
};

struct cdda_graph;

struct cdda_disc {
    struct cdda_graph *graph;
    unsigned short refs;
    unsigned short ntracks;
    char *url;
    AOIStream_t *stream;
    MmGraph_t *mm;
    MmFilter_t *reader;
    MmFilter_t *parser;
    MmFilter_t *writer;
    struct cd_track tracks[CDROM_MAX_TRACKS];
};

struct cdda_input {
    struct cdda_disc *disc;
    uint64_t trkid;
    struct cd_track track;
    unsigned short number;
};

struct cdda_graph {
    struct iom *iom;
    struct cdda_class *gc;
    struct error_sink *errors;
    struct cdda_input *next;
    struct cdda_input *current;
    unsigned flags;
    int paused_speed;
    char *output;
    iom_volume_t volume;
    int id;
    unsigned interval;
    pthread_t thread;
    pthread_mutex_t mutex;
    pthread_cond_t cond;
    iom_time_t time;
    iom_status_t status;
    int64_t last_time;
    uint64_t end;
    iom_audio_info_t audio;
    pthread_mutex_t event_mutex;
    unsigned recovery_state;
    unsigned recovery_count;
    int64_t recovery_pos;
    unsigned recovery_step;
    struct mmf_prefetch prefetch;
    struct iom *prefetch_iom;
    int prefetch_pending;
    unsigned prefetch_flags;
};

struct MmChannel {
    int spare[4];
    int32_t type;
};

struct mmf_event {
    int type;
    int spare;
    int unit;
    int spare2;
    int64_t pos;
};

static void cdda_error(struct cdda_graph *g, int code, const char *fmt, ...)
{
    struct errinfo e = { code };
    va_list ap;

    va_start(ap, fmt);
    graph_verror(g->errors, &e, fmt, ap);
}

static void *graph_malloc(struct cdda_graph *g, size_t size)
{
    void *p;

    if (!(p = malloc(size)))
        cdda_error(g, IOM_ERROR_NO_MEMORY, "Unable to allocate %u bytes of memory", size);
    return p;
}

static void filter_error(const char *name)
{
    io_log(module_name, LOG_ERROR, "Couldn't create the %s filter", name);
}

static MmFilter_t *add_filter(struct cdda_disc *disc, MmChannel_t *out, const char *name)
{
    MmFilter_t *f;
    MmChannel_t *in;
    int err;

    if (!(f = MmFindFilter(disc->mm, name)))
        filter_error(name);
    else if (!(in = MmAcquireInputChannel(f, MEDIA_TYPE_AUDIO)))
        io_log(module_name, LOG_ERROR, "Couldn't get an input channel of filter %s", name);
    else if ((err = MmAttachChannels(out, in)))
        io_log(module_name, LOG_ERROR, "Couldn't get an input channel of filter %s (%ld)", name, err);
    else {
        io_log(module_name, LOG_DEBUG2, "Added filter %s to the graph", name);
        return f;
    }
    return 0;
}

static int set_resource(void *mm, const char *name, const void *value)
{
    int err;

    if ((err = MmSetResourceValue(mm, name, value)))
        io_log(module_name, LOG_DEBUG1, "Couldn't set the %s resource (%ld)", name, err);
    else
        io_log(module_name, LOG_DEBUG2, "Resource %s set successfully", name);
    return err;
}

static int set_int_resource(void *mm, const char *name, int value)
{
    int err;

    if ((err = MmSetResourceValue(mm, name, &value)))
        io_log(module_name, LOG_DEBUG1, "Couldn't set the %s resource to %d (%ld)", name, value, err);
    else
        io_log(module_name, LOG_DEBUG2, "Resource %s set to %d", name, value);
    return err;
}

static void set_track_bound(struct cdda_input *in)
{
    struct cdda_disc *disc = in->disc;

    io_log(module_name, LOG_DEBUG2, "Setting the track bound to %d", in->number);
    set_int_resource(disc->mm, "MM_CDDA_TRACK_BOUND", in->number);
}

static void set_priority(MmFilter_t *f, short prio, const char *base, const char *increment)
{
    if (!set_int_resource(f, base, prio))
        set_int_resource(f, increment, 0);
}

static int prefetch_event(struct cdda_graph *g, void *mm, unsigned flags)
{
    if (pthread_mutex_lock(&g->event_mutex) == 0) {
        g->prefetch_pending = 1;
        g->prefetch_flags |= flags;
        pthread_cond_signal(&g->cond);
        pthread_mutex_unlock(&g->event_mutex);
    }
    return 0;
}

static int disc_build(struct cdda_disc *disc)
{
    MmFilter_t *f;
    MmChannel_t *ch;
    struct cdda_class *gc;
    int32_t type;

    if (!(f = MmFindMediaReader(disc->mm, disc->stream)))
        filter_error("stream_reader");
    else {
        disc->reader = f;
        if (!(ch = MmAcquireOutputChannel(f, 0)) && !(ch = MmAcquireOutputChannel(f, MEDIA_TYPE_AUDIO))
            && !(ch = MmAcquireOutputChannel(f, MEDIA_TYPE_COMPRESSED | MEDIA_TYPE_AUDIO)))
            io_log(module_name, LOG_DEBUG1, "Couldn't get the stream reader's output");
        else {
            type = ch->type;
            if ((f = add_filter(disc, ch, "queue_filter"))) {
                gc = disc->graph->gc;
                set_int_resource(f, "MM_QUEUE_MAX_BYTES", (uint64_t)gc->queue_time * 1764 / 10);
                set_int_resource(f, "MM_QUEUE_SIZE", gc->queue_size);
                set_priority(f, gc->audio_lo_prio, "MM_QUEUE_THREAD_PRIORITY_BASE",
                             "MM_QUEUE_THREAD_PRIORITY_INCREMENT");
                disc->graph->prefetch.mm = disc->mm;
                disc->graph->prefetch.queue = f;
                disc->graph->prefetch.state = gc->prefetch;
                disc->graph->prefetch.lwm = 3;
                disc->graph->prefetch.hwm = 0;
                disc->graph->prefetch.notify = prefetch_event;
                disc->graph->prefetch.arg = disc->graph;
                disc->graph->prefetch_iom = disc->graph->iom;
                if (mmf_prefetch_init(&disc->graph->prefetch))
                    io_log(module_name, LOG_WARNING, "Couldn't set up prefetching");
                else
                    io_log(module_name, LOG_DEBUG2, "Prefetch control initialized.");
                if (!(ch = MmAcquireOutputChannel(f, type)))
                    io_log(module_name, LOG_DEBUG1, "Couldn't get the queue filter's output");
                else if ((f = add_filter(disc, ch, "cdda_parser"))) {
                    disc->parser = f;
                    disc->writer = 0;
                    io_log(module_name, LOG_DEBUG2, "Graph mostly built");
                    return 0;
                }
                mmf_prefetch_fini(&disc->graph->prefetch);
            }
        }
    }
    cdda_error(disc->graph, IOM_ERROR_MMF, "Couldn't build the MMF graph");
    return -1;
}

static void apply_volume(struct cdda_input *in)
{
    struct cdda_disc *disc = in->disc;
    struct cdda_graph *g = disc->graph;
    MmGraph_t *mm = disc->mm;

    if (mm) {
        int volume = g->volume.volume;
        int balance = g->volume.balance;
        int mute = g->volume.mute;

        set_resource(mm, "Volume", &volume);
        set_resource(mm, "Balance", &balance);
        set_resource(mm, "Mute", &mute);
    }
}

static void error_event(void *mm, int event, const struct mmf_event *ev, unsigned size, void *arg)
{
    if (size != sizeof(*ev))
        io_log(module_name, LOG_WARNING, "Error event, ignoring (%u bytes instead of %u)", size, sizeof(*ev));
    else {
        struct cdda_graph *g = arg;

        pthread_mutex_lock(&g->event_mutex);
        if (ev->type == 1) {
            static const int discontinuity[2] = { 2, 0 };

            if (ev->unit != 2) {
                io_log(module_name, LOG_WARNING, "Error event, ignoring (read error without a position)");
                g->recovery_state = RECOVERY_FAILED;
            }
            switch (g->recovery_state) {
            default:
                iom_event_send(g->iom, IOM_EVENT_WARNING, discontinuity, sizeof(discontinuity));
                io_log(module_name, LOG_INFO, "Error event (read error @%lld, state=%d, ignoring)", ev->pos,
                       g->recovery_state);
                break;
            case RECOVERY_SKIPPING:
                io_log(module_name, LOG_WARNING, "Error event (read error @%lld again)", ev->pos);
                break;
            case RECOVERY_NONE:
                g->recovery_count = 0;
            case RECOVERY_READING:
                g->recovery_state = RECOVERY_PENDING;
                g->recovery_pos = ev->pos;
                io_log(module_name, LOG_WARNING, "Error event (read error @%lld)", ev->pos);
                break;
            }
        } else {
            if (ev->type == 2 && ev->unit == 1 && ((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((ev->pos == 0x80000001LL || ev->pos == 0x80000002LL))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))) {
                iom_error_info_t e;

                e = (iom_error_info_t) { IOM_ERROR_DISC, ev->unit, ev->pos };
                iom_event_send(g->iom, IOM_EVENT_ERROR, &e, sizeof(e));
            }
            io_log(module_name, LOG_WARNING, "Received an MMF error event (type %d)", ev->type);
            g->recovery_state = RECOVERY_ERROR;
        }
        pthread_mutex_unlock(&g->event_mutex);
    }
}

static void read_ok_event(void *mm, int event, const int64_t *pos, unsigned size, void *arg)
{
    if (size != sizeof(*pos))
        io_log(module_name, LOG_WARNING, "Read succeeded, ignoring (%u bytes instead of %u)", size, sizeof(*pos));
    else {
        struct cdda_graph *g = arg;

        pthread_mutex_lock(&g->event_mutex);
        if (g->recovery_state == RECOVERY_READING) {
            g->recovery_state = RECOVERY_NONE;
            io_log(module_name, LOG_INFO, "Read succeeded, clearing the recovery state");
        } else
            io_log(module_name, LOG_INFO, "Read succeeded, assuming old");
        pthread_mutex_unlock(&g->event_mutex);
    }
}

static void new_pos_event(void *mm, int event, const int64_t *pos, unsigned size, void *arg)
{
    if (size != sizeof(*pos))
        io_log(module_name, LOG_WARNING, "MMF new pos, ignoring (%u bytes instead of %u)", size, sizeof(*pos));
    else {
        struct cdda_graph *g = arg;

        pthread_mutex_lock(&g->event_mutex);
        io_log(module_name, LOG_INFO, "MMF new pos (state=%d)", g->recovery_state);
        if (g->recovery_state == RECOVERY_SKIPPING)
            g->recovery_state = RECOVERY_READING;
        pthread_mutex_unlock(&g->event_mutex);
    }
}

static void disc_subscribe(struct cdda_disc *disc, int event, void (*fn)())
{
    int err;

    if ((err = MmEventSubscribe(disc->mm, event, fn, disc->graph)))
        io_log(module_name, LOG_WARNING, "Couldn't subscribe to event %d (%d), carrying on anyway", event, err);
}

static int disc_finish(struct cdda_disc *disc)
{
    struct cdda_graph *g;
    struct cdda_class *gc;
    MmFilter_t *f;
    MmChannel_t *ch;
    MmGraph_t *mm;
    int err;

    if (!disc->mm) {
        io_log(module_name, LOG_ERROR, "This track has had a fatal error");
        return -1;
    }
    if (disc->writer)
        return 0;
    f = disc->parser;
    if (!(ch = MmAcquireOutputChannel(f, MEDIA_TYPE_AUDIO))
        && !(ch = MmAcquireOutputChannel(f, MEDIA_TYPE_COMPRESSED | MEDIA_TYPE_AUDIO)))
        io_log(module_name, LOG_ERROR, "Couldn't acquire the parser's output");
    else {
        g = disc->graph;
        gc = g->gc;
        if ((f = add_filter(disc, ch, ch->type < 0 && gc->dts_writer ? gc->dts_writer : gc->audio_writer))) {
            set_priority(f, gc->audio_hi_prio, "AudioWriterThreadPrioBase", "AudioWriterThreadPrioInc");
            if (g->output)
                set_resource(f, "AudioDevice", g->output);
            else
                io_log(module_name, LOG_NOTICE, "Built a graph without an output set");
            mm = disc->mm;
            if (mmf_resources(mm, gc->options) == 0) {
                disc_subscribe(disc, MMF_EVENT_ERROR, error_event);
                disc_subscribe(disc, MMF_EVENT_READ_OK, read_ok_event);
                disc_subscribe(disc, MMF_EVENT_NEW_POS, new_pos_event);
                if ((err = MmFinalizeGraph(mm)))
                    io_log(module_name, LOG_ERROR, "Couldn't finalize the graph (%ld)", err);
                else {
                    disc->writer = f;
                    mmf_audio_info(mm, &g->audio);
                    io_log(module_name, LOG_DEBUG2, "Graph finished and finalized");
                    return 0;
                }
            }
        }
    }
    mmf_prefetch_fini(&disc->graph->prefetch);
    MmDestroyGraph(disc->mm);
    disc->mm = 0;
    return -1;
}

static struct cdda_disc *disc_open(struct cdda_graph *g, const char *url, unsigned short *number)
{
    static const char bad_url[] = "Invalid URL for this graph (%s)";
    char *end;
    char *data;
    int32_t size;
    int track;
    int len = strlen(url);
    int i, count;
    const char *p, *query;
    char *device;
    struct cdda_disc *disc;
    struct cd_track *t;
    AOIStream_t *stream;
    cdrom_read_toc_t *toc;
    const AOStreamer *streamer;
    void *ctx;
    unsigned first;

    if (memcmp(url, "cdda:", 5))
        goto invalid;
    if (!(query = strchr(url, '?')))
        query = url + len;
    p = query;
    do {
        if (p == url)
            goto invalid;
    } while (*--p != '/');
    p++;
    if ((track = strtol(p, &end, 10)) <= 0 || track > 99 || end != query) {
invalid:
        cdda_error(g, IOM_ERROR_URL, bad_url, url);
        return 0;
    }
    *number = track;
    if (!(device = graph_malloc(g, len + 1)))
        return 0;
    len = p - url;
    memcpy(device, url, len);
    end = device + len;
    device[len] = '0';
    strcpy(end + 1, query);
    if (g->current && strcmp(device, (disc = g->current->disc)->url) == 0) {
        free(device);
        if (track > disc->ntracks) {
            cdda_error(g, IOM_ERROR_URL, "No such track");
            return 0;
        }
        disc->refs++;
        return disc;
    }
    if (!(disc = graph_malloc(g, sizeof(*disc))))
        goto free_device;
    disc->url = device;
    disc->graph = g;
    if (!(stream = AoOpenFilespec(device, "rb"))) {
        cdda_error(g, IOM_ERROR_URL, "Couldn't open URL '%s'", url);
        goto free_disc;
    }
    streamer = stream->streamer;
    ctx = stream->ctx;
    io_log(module_name, LOG_DEBUG2, "Opened real URL '%s'", device);
    disc->stream = stream;
    if (!streamer->SideInfo || streamer->SideInfo(ctx, &data, &size) || size != sizeof(*toc))
        cdda_error(g, IOM_ERROR_URL, "The streamer appears incompatible");
    else {
        static const char bad_toc[] = "Bad TOC";

        toc = (cdrom_read_toc_t *)data;
        t = disc->tracks;
        count = 0;
        for (i = 0; i < toc->last_track; i++) {
            cdrom_tocentry_t *e = &toc->toc_entry[i];
            unsigned end;

            if ((e->control_adr & CDROM_CTRL_DATA_TRACK) || e->addr.lba >= e[1].addr.lba || !e[1].addr.lba)
                continue;
            end = e[1].addr.lba;
            if (e[1].control_adr & CDROM_CTRL_DATA_TRACK)
                end -= SESSION_GAP;
            if (!count) {
                first = e->addr.lba;
                t->start = 0;
            } else
                t->start = ((e->addr.lba - first) * 40 + 2) / 3;
            count++;
            t->end = ((end - first) * 40 + 2) / 3;
            t->length = t->end - t->start;
            t->index = i;
            io_log(module_name, LOG_DEBUG2, "TRK%d(#%d): LBA-%u=%ld..%ld %u ms (%u..%u %d:%02u)", count,
                   t - disc->tracks + 1, first, e->addr.lba, end, t->length, t->start, t->end,
                   t->length / 60000, t->length / 1000 % 60);
            t++;
        }
        if (!count)
            cdda_error(g, IOM_ERROR_DISC, bad_toc);
        else {
            if (track > count)
                cdda_error(g, IOM_ERROR_URL, "No such track");
            else {
                disc->refs = 1;
                disc->ntracks = count;
                if (!(disc->mm = MmCreateGraph(module_name)))
                    cdda_error(g, IOM_ERROR_NO_MEMORY, "Can't allocate memory for graph");
                else {
                    if (disc_build(disc) == 0)
                        return disc;
                    MmDestroyGraph(disc->mm);
                }
            }
        }
    }
    streamer->Close(stream);
free_disc:
    free(disc);
free_device:
    free(device);
    return 0;
}

static void disc_release(struct cdda_disc *disc)
{
    if (--disc->refs == 0) {
        if (disc->mm) {
            MmDestroyGraph(disc->mm);
            mmf_prefetch_fini(&disc->graph->prefetch);
        }
        disc->stream->streamer->Close(disc->stream);
        free(disc->url);
        free(disc);
    }
}

static struct cdda_input *input_open(struct cdda_graph *g, const char *url, uint64_t trkid)
{
    struct cdda_input *in;
    struct cdda_disc *disc;

    if ((in = graph_malloc(g, sizeof(*in)))) {
        if ((disc = disc_open(g, url, &in->number))) {
            in->disc = disc;
            in->track = disc->tracks[in->number - 1];
            in->trkid = trkid;
            io_log(module_name, LOG_DEBUG2, "URL '%s' is track %d on disc '%s'", url, in->number, disc->url);
            return in;
        }
        free(in);
    }
    return 0;
}

static void input_close(struct cdda_input *in)
{
    struct cdda_disc *disc = in->disc;
    struct cdda_graph *g = disc->graph;

    if (g->next == in)
        g->next = 0;
    if (g->current == in)
        g->current = 0;
    free(in);
    disc_release(disc);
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

static int disc_set_speed(struct cdda_disc *disc, int speed)
{
    int err;

    if ((err = mm_set_speed(disc->mm, speed))) {
        cdda_error(disc->graph, IOM_ERROR_UNSUPPORTED, "Can't set speed to %d (%ld)", speed, err);
        err = -1;
    } else
        err = 0;
    return err;
}

static int disc_resume(struct cdda_disc *disc)
{
    int err;

    if ((err = MmResume(disc->mm))) {
        cdda_error(disc->graph, IOM_ERROR_UNSUPPORTED, "Can't resume (%ld)", err);
        err = -1;
    } else
        err = 0;
    return err;
}

static int disc_play(struct cdda_disc *disc, int speed)
{
    int err;

    if ((err = disc_set_speed(disc, speed)) == 0) {
        pthread_mutex_lock(&disc->graph->event_mutex);
        if (disc->graph->prefetch.mode == IOM_PLAYING && speed) {
            pthread_mutex_unlock(&disc->graph->event_mutex);
            err = disc_resume(disc);
            disc->graph->status.state = IOM_PLAYING;
        } else {
            disc->graph->status.state = IOM_BUFFERING;
            pthread_mutex_unlock(&disc->graph->event_mutex);
        }
    }
    return err;
}

static int disc_seek(struct cdda_disc *disc, uint64_t t)
{
    int err;

    io_log(module_name, LOG_DEBUG2, "Seeking to %llu ms abs", t);
    if ((err = MmSeek(disc->mm, t * 1000))) {
        io_log(module_name, LOG_ERROR, "Can't seek (%ld)", err);
        err = -1;
    } else
        err = 0;
    return err;
}

static int input_seek_mm(struct cdda_input *in, int64_t t)
{
    struct cdda_disc *disc = in->disc;

    io_log(module_name, LOG_DEBUG2, "Seeking to %lld ms relative (%lld ms abs)", t, t + in->track.start);
    return MmSeek(disc->mm, (t + in->track.start) * 1000);
}

static int input_seek(struct cdda_input *in, int64_t t)
{
    int err;

    if ((err = input_seek_mm(in, t))) {
        cdda_error(in->disc->graph, IOM_ERROR_MMF, "Can't seek (%ld)", err);
        err = -1;
    } else
        err = 0;
    return err;
}

static int input_rewind(struct cdda_input *in)
{
    struct cdda_disc *disc = in->disc;
    struct cdda_graph *g = disc->graph;
    int64_t t = in->track.start;

    if (g->status.speed < 0) {
        if (g->end && g->end < in->track.length)
            t += g->end;
        else
            t = in->track.end;
    }
    return disc_seek(disc, t);
}

static int input_prepare(struct cdda_input *in, int bound)
{
    int err;

    if ((err = disc_finish(in->disc)) == 0 && bound)
        set_track_bound(in);
    return err;
}

static void input_started(struct cdda_input *in)
{
    struct cdda_graph *g = in->disc->graph;

    pthread_mutex_lock(&g->event_mutex);
    g->recovery_state = RECOVERY_NONE;
    pthread_mutex_unlock(&g->event_mutex);
    g->time.cur = g->last_time = 0;
    g->time.trkid = g->status.trkid = in->trkid;
    g->time.total = in->track.length;
}

static uint64_t mm_position(MmGraph_t *mm)
{
    uint64_t *p = MmGetResourceValue(mm, "Position");
    uint64_t t = p ? *p : 0;

    return (t + 999) / 1000;
}

static int64_t input_position(struct cdda_input *in)
{
    return mm_position(in->disc->mm) - in->track.start;
}

static int update_prefetch(struct cdda_graph *g)
{
    MmFilter_t *queue = g->prefetch.queue;
    unsigned total, level;
    unsigned *p;

    p = MmGetResourceValue(queue, "MM_QUEUE_MAX_BYTES");
    total = p ? *p : 0;
    p = MmGetResourceValue(queue, "MM_QUEUE_LEVEL");
    level = p ? *p : 0;
    g->time.prefetch_total = (int64_t)total * 8000 / g->audio.bitrate;
    g->time.prefetch_cur = (int64_t)level * 8000 / g->audio.bitrate;
    return 0;
}

static void *status_thread(void *arg)
{
    struct cdda_graph *g = arg;
    struct timespec ts;
    unsigned wait;

    pthread_mutex_lock(&g->mutex);
    while (g->iom) {
        wait = 0;
        if (pthread_mutex_lock(&g->event_mutex) == 0) {
            if (g->prefetch_pending) {
                unsigned flags = g->prefetch_flags;

                g->prefetch_flags = 0;
                g->prefetch_pending = 0;
                if (g->prefetch.state) {
                    unsigned state;

                    pthread_mutex_unlock(&g->event_mutex);
                    state = mmf_play_state(&g->prefetch, g->status.state, flags);
                    if (state != g->status.state) {
                        g->status.state = state;
                        iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
                    }
                } else
                    pthread_mutex_unlock(&g->event_mutex);
            } else
                pthread_mutex_unlock(&g->event_mutex);
        } else
            io_log(module_name, LOG_ERROR, "statusthread could not lock callback mutex, prefetch may no longer work");
        if (g->status.state == IOM_PLAYING) {
            int error = IOM_ERROR_MMF;
            struct iom *iom = g->iom;
            struct cdda_class *gc = g->gc;
            struct cdda_input *in = g->current;
            struct cdda_input *next;
            unsigned state;
            int64_t t;

            iom_lock(iom);
            if (!(g->flags & EOF_PENDING) && in == g->next && MmStatus(in->disc->reader) == MM_STATUS_STOPPED) {
                g->flags |= EOF_PENDING;
                iom_event_send(iom, IOM_EVENT_INPUT_EOF, &g->status.trkid, sizeof(g->status.trkid));
            }
            t = input_position(in);
            state = MmStatus(in->disc->mm);
            pthread_mutex_lock(&g->event_mutex);
            if (g->recovery_state == RECOVERY_FAILED)
                error = IOM_ERROR_READ;
            if (g->recovery_state == RECOVERY_PENDING
                || (state == MM_STATUS_ERROR && g->recovery_state == RECOVERY_SKIPPING)) {
                if (g->recovery_count == gc->skip_max) {
                    io_log(module_name, LOG_WARNING, "Skip count exhausted, giving up");
                    g->recovery_state = RECOVERY_FAILED;
                    error = IOM_ERROR_READ;
                } else {
                    MmGraph_t *mm = in->disc->mm;
                    int64_t pos = g->recovery_pos;
                    unsigned count = g->recovery_count;
                    unsigned step;
                    int err;

                    g->recovery_state = RECOVERY_SKIPPING;
                    pthread_mutex_unlock(&g->event_mutex);
                    if (state == MM_STATUS_ERROR)
                        MmStop(mm);
                    if (!g->recovery_count)
                        step = gc->skip_base;
                    else
                        step = g->recovery_step * gc->skip_percent / 100;
                    g->recovery_step = step;
                    if (g->status.speed < 0)
                        pos -= step;
                    else
                        pos += step;
                    io_log(module_name, LOG_INFO, "Skip #%d to %lld", count, pos);
                    if ((err = mm_set_input_position(in->disc->mm, pos, 0)))
                        io_log(module_name, LOG_ERROR, "couldn't seek after an error (%d), giving up", err);
                    else {
                        static const int discontinuity[2] = { 2, 1 };

                        iom_event_send(g->iom, IOM_EVENT_WARNING, discontinuity, sizeof(discontinuity));
                        if (state == MM_STATUS_ERROR) {
                            if ((err = mm_set_speed(mm, g->status.speed)) || (err = MmResume(mm)))
                                io_log(module_name, LOG_ERROR, "couldn't restart after an error (%d), giving up", err);
                            else {
                                io_log(module_name, LOG_ERROR, "restarted after an error (n=%u, pos=%llu)",
                                       g->recovery_count, t);
                                state = MM_STATUS_ACTIVE;
                            }
                            wait = 100;
                        }
                    }
                    pthread_mutex_lock(&g->event_mutex);
                    if (!err)
                        g->recovery_count++;
                }
            }
            pthread_mutex_unlock(&g->event_mutex);
            if (state > MM_STATUS_IDLE_MAX && (((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((int64_t)g->end <= 0 || t <= (int64_t)g->end))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))) {
                uint64_t interval;

                if (t > in->track.length || t < 0) {
                    next = g->next;
                    if (in != next && next && in->disc == next->disc) {
                        int64_t pos = t + in->track.start - next->track.start;

                        if (pos >= 0 && pos <= next->track.length) {
                            t = pos;
                            input_close(in);
                            g->flags &= ~EOF_PENDING;
                            g->current = next;
                            input_started(next);
                            iom_event_send(iom, IOM_EVENT_TRACK, &g->status.trkid, sizeof(g->status.trkid));
                        }
                    }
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
                        update_prefetch(g);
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
                        left -= t;
                    }
                    if (g->flags & EOF_PENDING)
                        left >>= 1;
                    if (left > interval)
                        left = interval;
                    wait = left * 1000 / speed;
                    if (wait < 10)
                        wait = 10;
                    else if (wait > 500)
                        wait = 500;
                }
            } else {
                unsigned action = ACTION_STOP;

                if (state > MM_STATUS_IDLE_MAX)
                    state = MM_STATUS_STOPPED;
                if (state != MM_STATUS_STOPPED) {
                    iom_error_info_t e = { error };

                    if (state != MM_STATUS_ERROR)
                        io_log(module_name, LOG_ERROR, "graph unexpectedly changed status from PLAYING to %d", state);
                    else
                        io_log(module_name, LOG_ERROR, "graph reports some error");
                    iom_event_send(iom, IOM_EVENT_ERROR, &e, sizeof(e));
                } else {
                    next = g->next;
                    g->current = 0;
                    if (next == in) {
                        if (!(g->flags & EOF_PENDING))
                            iom_event_send(iom, IOM_EVENT_INPUT_EOF, &g->status.trkid, sizeof(g->status.trkid));
                        iom_event_send(iom, IOM_EVENT_FINISHED, &g->status.trkid, sizeof(g->status.trkid));
                        action |= ACTION_REWIND;
                    } else if (!next) {
                        iom_event_send(iom, IOM_EVENT_FINISHED, &g->status.trkid, sizeof(g->status.trkid));
                        input_close(in);
                    } else {
                        MmStop(in->disc->mm);
                        input_close(in);
                        if (input_prepare(next, 1) == 0 && input_rewind(next) == 0) {
                            disc_play(next->disc, g->status.speed);
                            g->current = next;
                            input_started(next);
                            iom_event_send(iom, IOM_EVENT_TRACK, &g->status.trkid, sizeof(g->status.trkid));
                            action &= ~ACTION_STOP;
                            wait = 100;
                        } else {
                            static const iom_error_info_t failed = { IOM_ERROR_MMF };

                            iom_event_send(iom, IOM_EVENT_ERROR, &failed, sizeof(failed));
                            in = next;
                        }
                    }
                }
                if (action & ACTION_STOP) {
                    g->flags = ~EOF_PENDING;
                    g->status.state = g->next != 0;
                    iom_event_send(iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
                    MmStop(in->disc->mm);
                }
                if (action & ACTION_REWIND) {
                    t = in->track.start;
                    if (g->status.speed >= 0) {
                        if (g->end && g->end < in->track.length)
                            t += g->end;
                        else
                            t = in->track.end;
                    }
                    disc_seek(in->disc, t);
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

static void *cdda_create(struct cdda_class *gc, struct iom *iom, struct error_sink *errors)
{
    struct cdda_graph *g;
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
    if (pthread_mutex_init(&g->mutex, 0) == 0) {
        if (pthread_mutex_init(&g->event_mutex, 0) == 0) {
            if (pthread_cond_init(&g->cond, 0) == 0) {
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
                pthread_cond_destroy(&g->cond);
            }
            pthread_mutex_destroy(&g->event_mutex);
        }
        pthread_mutex_destroy(&g->mutex);
    }
    free(g);
    return 0;
}

static void cdda_destroy(struct cdda_graph *g)
{
    struct cdda_class *gc;

    pthread_mutex_lock(&g->mutex);
    g->iom = 0;
    pthread_cond_signal(&g->cond);
    pthread_mutex_unlock(&g->mutex);
    pthread_join(g->thread, 0);
    pthread_cond_destroy(&g->cond);
    if (g->next)
        input_close(g->next);
    if (g->current)
        input_close(g->current);
    pthread_mutex_destroy(&g->mutex);
    pthread_mutex_destroy(&g->event_mutex);
    free(g->output);
    gc = g->gc;
    free(g);
    pthread_mutex_lock(&gc->mutex);
    gc->ngraphs--;
    pthread_mutex_unlock(&gc->mutex);
}

static int cdda_attach_input(struct cdda_graph *g, const char *url, uint64_t trkid)
{
    struct cdda_input *in, *current;
    int err = -1;

    pthread_mutex_lock(&g->mutex);
    if (g->next)
        cdda_error(g, IOM_ERROR_USAGE, "Already have an input");
    else if ((in = input_open(g, url, trkid))) {
        current = g->current;
        if (current && current->disc != in->disc) {
            err = 0;
            g->next = in;
        } else if ((err = input_prepare(in, !current || g->status.speed == 1000)) == 0) {
            g->next = in;
            if (!current) {
                input_rewind(in);
                input_started(in);
                g->status.state = IOM_STOPPED;
                pthread_cond_signal(&g->cond);
                iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
            }
        } else {
            cdda_error(g, IOM_ERROR_MMF, "Couldn't build the graph");
            input_close(in);
        }
    }
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static int cdda_detach_input(struct cdda_graph *g)
{
    struct cdda_input *in, *current;
    int err = -1;

    pthread_mutex_lock(&g->mutex);
    if (!(in = g->next))
        cdda_error(g, IOM_ERROR_USAGE, "There's no input to detach");
    else if (in == (current = g->current)) {
        if (g->flags & EOF_PENDING) {
            g->flags &= ~EOF_PENDING;
            g->next = 0;
            err = 0;
        } else
            cdda_error(g, IOM_ERROR_USAGE, "Can't detach input while playing");
    } else {
        input_close(in);
        g->next = 0;
        if (!current) {
            g->status.state = 0;
            pthread_cond_signal(&g->cond);
            iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
        }
        err = 0;
    }
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static int cdda_play(struct cdda_graph *g)
{
    struct cdda_input *in;
    struct cdda_disc *disc;
    int err;

    if ((err = pthread_mutex_lock(&g->mutex)) == 0) {
        if (!g->current) {
            if (!(in = g->next)) {
                cdda_error(g, IOM_ERROR_USAGE, "Can't start playing while there's no input track");
                err = -1;
            } else {
                disc = in->disc;
                do {
                    err = disc_finish(disc);
                } while (0);
                if (!err) {
                    if (g->status.speed)
                        err = disc_play(disc, g->status.speed);
                    else if ((err = disc_set_speed(disc, g->paused_speed)) == 0)
                        g->status.state = IOM_PAUSED;
                    if (!err) {
                        g->current = in;
                        iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
                        pthread_cond_signal(&g->cond);
                    }
                }
            }
        }
        pthread_mutex_unlock(&g->mutex);
    }
    return err;
}

static int cdda_stop(struct cdda_graph *g)
{
    struct cdda_input *in;

    pthread_mutex_lock(&g->mutex);
    if ((in = g->current)) {
        g->current = 0;
        g->status.state = IOM_STOPPED;
        g->flags &= ~EOF_PENDING;
        if (in == g->next) {
            MmStop(in->disc->mm);
            pthread_mutex_lock(&g->event_mutex);
            g->recovery_state = RECOVERY_NONE;
            pthread_mutex_unlock(&g->event_mutex);
        } else {
            pthread_mutex_lock(&g->event_mutex);
            g->recovery_state = RECOVERY_NONE;
            pthread_mutex_unlock(&g->event_mutex);
            input_close(in);
            if (!g->next)
                g->status.state = 0;
        }
        iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
    }
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

static int cdda_get_time(struct cdda_graph *g, iom_time_t *t)
{
    struct cdda_input *in;
    int err = -1;

    pthread_mutex_lock(&g->mutex);
    if (!g->status.state)
        cdda_error(g, IOM_ERROR_USAGE, "Can't get time while there's no track");
    else if (!(in = g->current) && (in = g->next, disc_finish(in->disc)))
        cdda_error(g, IOM_ERROR_MMF, "Can't get the time");
    else {
        update_prefetch(g);
        g->time.cur = input_position(in);
        *t = g->time;
        err = 0;
    }
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static int cdda_get_status(struct cdda_graph *g, iom_status_t *status)
{
    pthread_mutex_lock(&g->mutex);
    *status = g->status;
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

static int cdda_set_play_speed(struct cdda_graph *g, int speed)
{
    struct cdda_input *in;
    int err = 0;

    pthread_mutex_lock(&g->mutex);
    if (speed != g->status.speed) {
        if (!(in = g->current)) {
            if (!speed)
                g->paused_speed = g->status.speed;
            g->status.speed = speed;
        } else if (in != g->next && speed && speed != g->paused_speed) {
            cdda_error(g, IOM_ERROR_USAGE, "Can't change speed after the playing input has been detached");
            err = -1;
        } else {
            if (!speed) {
                MmPause(in->disc->mm);
                g->paused_speed = g->status.speed;
                g->status.state = IOM_PAUSED;
                err = 0;
            } else
                err = disc_play(in->disc, speed);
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

static int cdda_set_time_notification(struct cdda_graph *g, unsigned interval)
{
    pthread_mutex_lock(&g->mutex);
    g->interval = interval;
    pthread_cond_signal(&g->cond);
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

static int cdda_get_time_notification(struct cdda_graph *g, unsigned *interval)
{
    *interval = g->interval;
    return 0;
}

static int cdda_seek_time(struct cdda_graph *g, uint64_t trkid, uint64_t t)
{
    struct cdda_input *in;
    int err = -1;

    pthread_mutex_lock(&g->mutex);
    if (!(in = g->next))
        cdda_error(g, IOM_ERROR_USAGE, "Can't seek when there's no input");
    else if (trkid != in->trkid)
        cdda_error(g, IOM_ERROR_TRACK_ID, "Can't seek to track ID %lld", trkid);
    else {
        g->flags &= ~EOF_PENDING;
        if (g->current != in && g->current) {
            input_close(g->current);
            if (input_prepare(in, 1)) {
                cdda_error(g, IOM_ERROR_MMF, "Couldn't jump to track ID %lld", trkid);
                pthread_mutex_unlock(&g->mutex);
                return -1;
            }
            g->current = in;
            input_started(in);
        }
        if (g->status.state != IOM_PLAYING)
            err = input_seek(in, t);
        else {
            g->status.state = IOM_BUFFERING;
            MmPause(in->disc->mm);
            if ((err = input_seek(in, t)) == 0)
                err = disc_play(in->disc, g->status.speed);
            if (g->status.state != IOM_PLAYING)
                iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
        }
        if (!err) {
            g->time.cur = t;
            pthread_cond_signal(&g->cond);
        }
    }
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static int cdda_attach_output(struct cdda_graph *g, const char *output, int *id)
{
    struct cdda_input *in;
    MmFilter_t *writer;
    int err = -1;

    pthread_mutex_lock(&g->mutex);
    if (g->output)
        cdda_error(g, IOM_ERROR_USAGE, "Already have an output");
    else if (!(g->output = strdup(output)))
        cdda_error(g, IOM_ERROR_NO_MEMORY, "No memory to attach output");
    else {
        g->volume.volume = g->volume.balance = g->volume.fade = 50;
        g->volume.mute = 0;
        if (((in = g->current) && (writer = in->disc->writer)) || ((in = g->next) && (writer = in->disc->writer))) {
            io_log(module_name, LOG_WARNING, "Attaching output while playing is not likely to work");
            set_resource(writer, "AudioDevice", g->output);
            apply_volume(in);
        }
        *id = 0;
        err = 0;
    }
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static int cdda_detach_output(struct cdda_graph *g, int id)
{
    int err;

    pthread_mutex_lock(&g->mutex);
    if (g->output) {
        free(g->output);
        g->output = 0;
        err = 0;
    } else {
        if (g->current)
            io_log(module_name, LOG_WARNING, "Faking detach_output without telling the filter");
        cdda_error(g, IOM_ERROR_USAGE, "No output to detach");
        err = -1;
    }
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static int cdda_set_volume(struct cdda_graph *g, int id, const iom_volume_t *volume)
{
    struct cdda_input *in;
    int err = -1;

    pthread_mutex_lock(&g->mutex);
    if (!g->output || id)
        cdda_error(g, IOM_ERROR_USAGE, "Set volume without attached output");
    else if (volume->volume > 100 || volume->balance > 100 || volume->fade > 100)
        cdda_error(g, IOM_ERROR_STATE, "Bad volume values");
    else {
        g->volume = *volume;
        if ((in = g->current) || (in = g->next))
            apply_volume(in);
        err = 0;
    }
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static int cdda_get_volume(struct cdda_graph *g, int id, iom_volume_t *volume)
{
    int err;

    pthread_mutex_lock(&g->mutex);
    if (!g->output || id) {
        cdda_error(g, IOM_ERROR_USAGE, "Get volume without attached output");
        err = -1;
    } else {
        *volume = g->volume;
        err = 0;
    }
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static int cdda_set_transition(struct cdda_graph *g, const iom_transition_t *transition)
{
    pthread_mutex_lock(&g->mutex);
    g->end = transition->length;
    pthread_cond_signal(&g->cond);
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

static int cdda_get_transition(struct cdda_graph *g, iom_transition_t *transition)
{
    transition->length = g->end;
    transition->type = 0;
    transition->spare = 0;
    return 0;
}

static iom_trackinfo_t *cdda_get_track_info(struct cdda_graph *g, unsigned index, iom_trackinfo_t *info)
{
    pthread_mutex_lock(&g->mutex);
    if (index || (!g->current && !g->next)) {
        cdda_error(g, IOM_ERROR_USAGE, "This graph can only get trackinfo for current track");
        pthread_mutex_unlock(&g->mutex);
        return 0;
    }
    info->trkid = g->time.trkid;
    info->audio = &g->audio;
    return info;
}

static void cdda_release_track_info(struct cdda_graph *g)
{
    pthread_mutex_unlock(&g->mutex);
}

static int cdda_get_buffering_status(struct cdda_graph *g, int *status)
{
    pthread_mutex_lock(&g->mutex);
    switch (g->status.state) {
    case IOM_PLAYING:
        *status = 1;
        break;
    case IOM_BUFFERING:
        *status = 0;
        break;
    default:
        *status = 2;
        break;
    }
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

static int cdda_get_capabilities(struct cdda_graph *g)
{
    return 1;
}

static int config_skip(struct cdda_class *gc)
{
    const char *s;
    char *end;
    int64_t n;

    if (!(s = option_get(gc->options, "skip-on-error")))
        goto bad;
    gc->skip_base = 0;
    gc->skip_percent = 100;
    gc->skip_max = 0;
    if (strcmp(s, "no") == 0)
        return 0;
    n = strtoll(s, &end, 10);
    if (n < 1 || n > 3600000)
        goto bad;
    n = (n * 75 + 925) / 1000;
    gc->skip_base = n * SECTOR_SIZE;
    if (!*end) {
        gc->skip_max = 1;
        return 0;
    }
    if (*end++ != ',')
        goto bad;
    n = strtoll(end, &end, 10);
    if (n < -99 || n > 10000)
        goto bad;
    gc->skip_percent = n + 100;
    gc->skip_max = -1;
    if (!*end)
        return 0;
    if (*end++ != ',')
        goto bad;
    n = strtoll(end, &end, 10);
    if (n <= 0 || *end)
        goto bad;
    if (n <= 0xfffffffeLL)
        gc->skip_max = n;
    return 0;
bad:
    io_log(module_name, LOG_ERROR, "The %s setting is missing or invalid", "skip-on-error");
    return -1;
}

static int config_audio_writer(struct cdda_class *gc)
{
    const struct options *o;
    const char *s;

    if ((s = option_get(gc->options, "audio_writer"))
        || ((o = module_options("mmf")) && (s = option_get(o, "audio_writer")))) {
        gc->audio_writer = s;
        return 0;
    }
    io_log(module_name, LOG_ERROR, "Couldn't find the setting for the writer filter");
    return -1;
}

static int config_dts_writer(struct cdda_class *gc)
{
    const char *s;

    if (!(s = option_get(gc->options, "dts_writer"))) {
        io_log(module_name, LOG_ERROR, "The '%s' setting is missing", "dts_writer");
        return -1;
    }
    gc->dts_writer = *s ? s : 0;
    return 0;
}

static int config_queue(struct cdda_class *gc)
{
    static const struct setting {
        char name[12];
        unsigned short offset;
        int max;
    } settings[] = {
        { "queue-size", offsetof(struct cdda_class, queue_size), 100 },
        { "queue-time", offsetof(struct cdda_class, queue_time), 3600000 },
    };
    const char *s;
    char *end;
    const struct setting *p;
    long n;

    p = settings;
    do {
        if (!(s = option_get(gc->options, p->name)) || (n = strtol(s, &end, 0)) <= 0 || *end) {
            io_log(module_name, LOG_ERROR, "The setting '%s' is missing or has an invalid value", p->name);
            return -1;
        }
        *(int *)((char *)gc + p->offset) = n;
    } while (++p != settings + sizeof(settings) / sizeof(settings[0]));
    return 0;
}

static int config_priorities(struct cdda_class *gc, const struct options *o)
{
    static const struct setting {
        char name[18];
        unsigned short offset;
    } settings[] = {
        { "audio-hi-prio", offsetof(struct cdda_class, audio_hi_prio) },
        { "audio-mid-prio", offsetof(struct cdda_class, audio_mid_prio) },
        { "audio-lo-prio", offsetof(struct cdda_class, audio_lo_prio) },
        { "play-status-prio", offsetof(struct cdda_class, status_prio) },
    };
    const char *s;
    char *end;
    const struct setting *p;
    long n;

    p = settings;
    do {
        if (!(s = option_get(o, p->name)) || (n = strtol(s, &end, 0)) <= 0 || n > 32767 || *end) {
            io_log(module_name, LOG_ERROR, "The global setting '%s' is missing or has an invalid value", p->name);
            return -1;
        }
        *(short *)((char *)gc + p->offset) = n;
    } while (++p != settings + sizeof(settings) / sizeof(settings[0]));
    return 0;
}

static int config_prefetch(struct cdda_class *gc)
{
    static const struct setting {
        char name[12];
        unsigned short offset;
    } settings[] = {
        { "prefetch", offsetof(struct cdda_class, prefetch) },
    };
    const char *s;
    char *end;
    const struct setting *p;
    long n;

    p = settings;
    do {
        if (!(s = option_get(gc->options, p->name)) || (n = strtol(s, &end, 0)) < 0 || n > 3 || *end) {
            io_log(module_name, LOG_ERROR, "The setting '%s' is missing or has an invalid value", p->name);
            return -1;
        }
        *(int *)((char *)gc + p->offset) = n;
    } while (++p != settings + sizeof(settings) / sizeof(settings[0]));
    return 0;
}

static void *cdda_init(struct module *m)
{
    const struct settings *s;
    struct cdda_class *gc;
    int err;

    if ((gc = malloc(sizeof(*gc)))) {
        s = m->settings;
        gc->options = s->options;
        gc->last_id = gc->ngraphs = 0;
        if (config_skip(gc) == 0 && config_audio_writer(gc) == 0 && config_dts_writer(gc) == 0 && config_queue(gc) == 0
            && config_priorities(gc, s->defaults) == 0 && config_prefetch(gc) == 0) {
            if ((err = pthread_mutex_init(&gc->mutex, 0)) == 0)
                return gc;
            io_log(module_name, LOG_ERROR, "Couldn't initialize a mutex (%d)", err);
        }
        free(gc);
    }
    return 0;
}

static void cdda_cleanup(struct cdda_class *gc)
{
    if (gc->ngraphs)
        io_log(module_name, LOG_ERROR, "cleanup() was called before all the graphs have been destroyed!");
    pthread_mutex_destroy(&gc->mutex);
    free(gc);
}

static const struct graph_class cdda_graph_class;

static int cdda_module_init(struct dll *dll, void *opts)
{
    return graph_register(dll, &cdda_graph_class, opts);
}

static const struct output_funcs output = {
    cdda_attach_output,
    cdda_detach_output,
    cdda_set_volume,
    cdda_get_volume,
};

static const struct graph_funcs graph = {
    cdda_create,
    cdda_destroy,
    0,
    0,
    cdda_attach_input,
    cdda_detach_input,
    cdda_get_capabilities,
    cdda_play,
    cdda_stop,
    cdda_get_time,
    cdda_get_status,
    cdda_set_play_speed,
    0,
    cdda_set_time_notification,
    cdda_get_time_notification,
    cdda_seek_time,
    cdda_set_transition,
    cdda_get_transition,
    (void *(*)())cdda_get_track_info,
    (int (*)())cdda_release_track_info,
    0,
    cdda_get_buffering_status,
};

static const struct graph_class cdda_graph_class = {
    module_name,
    1,
    cdda_init,
    cdda_cleanup,
    &graph,
    &output,
};

const struct module_funcs cdda_trackplayer = {
    cdda_module_init,
};
