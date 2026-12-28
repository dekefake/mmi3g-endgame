#include <errno.h>
#include <pthread.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <strings.h>
#include <time.h>
#include "iom.h"
#include "mmedia.h"
#include "trackcopier.h"

#define NAME trackcopier_name
#define NSEC 1000000000ULL
#define POLL_MSEC 250

#define FOURCC(s) ((s)[0] << 24 | (s)[1] << 16 | (s)[2] << 8 | (s)[3])

const char trackcopier_name[] = "trackcopier";

static inline void swap32(uint32_t *p)
{
    *p = *p >> 24 | (*p >> 8 & 0xff00) | (*p & 0xff00) << 8 | *p << 24;
}

static void copier_reset(struct copier *g)
{
    if (g->mm) {
        MmDestroyGraph(g->mm);
        if (g->in)
            g->in->streamer->Close(g->in);
        if (g->out)
            g->out->streamer->Close(g->out);
        free(g->file);
        g->mm = 0;
        g->file = 0;
        g->out = 0;
        g->in = 0;
        g->writer = 0;
        g->encoder = 0;
    }
}

void *trackcopier_init(struct module *m)
{
    const struct settings *s;
    const struct options *defaults;
    struct copier_class *gc;
    const char *v;
    char *end;
    long n;

    if ((gc = malloc(sizeof(*gc)))) {
        s = m->settings;
        defaults = s->defaults;
        gc->options = s->options;
        if (!(v = option_get(defaults, "rip-prio"))
            || (n = strtol(v, &end, 0)) < 1 || n > 0x7fff) {
            io_log(NAME, LOG_ERROR, "The global setting '%s' is missing or has an invalid value", "rip-prio");
        } else {
            gc->prio = n;
            if (pthread_mutex_init(&gc->mutex, 0) == 0) {
                gc->last_id = gc->ngraphs = 0;
                return gc;
            }
        }
        free(gc);
    }
    return 0;
}

void trackcopier_cleanup(struct copier_class *gc)
{
    if (gc->ngraphs)
        io_log(NAME, LOG_ERROR, "cleanup() was called before all the graphs have been destroyed!");
    pthread_mutex_destroy(&gc->mutex);
    free(gc);
}

static void close_tmpfile(AOIStream_t *s)
{
    AOResourceAccess *ra;

    if ((ra = AoGetInterface(s->ctrl, "AOResourceAccess", 100, 0))) {
        static const int one = 1;

        ra->SetResource(s->ctx, "MM_TMPFILE_STREAMER_CLOSE", &one);
    }
}

static void *status_thread(void *arg)
{
    struct copier *g = arg;
    struct timespec ts;
    struct copier_event e;
    uint64_t nsec, pos, *p;
    unsigned wait;
    int status;

    pthread_mutex_lock(&g->mutex);
    while (g->iom) {
        wait = 0;
        if (g->status.state == IOM_PLAYING) {
            status = MmStatus(g->mm);
            if (status == MM_STATUS_STOPPED) {
                iom_lock(g->iom);
                iom_event_send(g->iom, IOM_EVENT_TRACK, &g->status, sizeof(g->status.trkid));
                iom_event_send(g->iom, IOM_EVENT_DONE, &g->status, sizeof(g->status.trkid));
                MmStop(g->mm);
                close_tmpfile(g->out);
                g->status.state = IOM_STOPPED;
                g->caps = 2;
                iom_event_send(g->iom, status, &g->status, sizeof(g->status));
                iom_unlock(g->iom);
            } else if (status == 1) {
                status = MmStop(g->mm);
                e.value = g->error.errnum;
                e.type = e.value != 0;
                switch (g->error.type) {
                case 1:
                    e.code = 0x50001;
                    break;
                case 2:
                    e.code = g->error.errnum == ENOSPC ? 0x50003 : 0x50002;
                    break;
                default:
                    e.code = 1;
                    break;
                }
                io_log(NAME, LOG_ERROR, "MMF reported MM_STATUS_ERROR.");
                iom_lock(g->iom);
                iom_event_send(g->iom, IOM_EVENT_ERROR, &e, sizeof(e));
                g->status.state = IOM_STOPPED;
                iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
                iom_unlock(g->iom);
                close_tmpfile(g->out);
                g->caps = 2;
                io_log(NAME, 5, "MmStop returned %d.", status);
            } else {
                if (g->flags & COPIER_RAW) {
                    pos = (p = MmGetResourceValue(g->mm, "BytePosition")) ? *p : 0;
                    if (g->virtual_bitrate)
                        pos *= g->virtual_bitrate / 8;
                } else {
                    pos = (p = MmGetResourceValue(g->mm, "Position")) ? *p : 0;
                    pos /= 1000;
                }
                g->time.cur = pos;
                if (g->interval && (pos >= g->notified + g->interval || pos + g->interval <= g->notified)) {
                    g->notified = pos;
                    iom_event_send(g->iom, IOM_EVENT_TIME, &g->time, sizeof(g->time));
                }
                if (g->status.speed)
                    wait = POLL_MSEC;
            }
        }
        if (wait == 0)
            pthread_cond_wait(&g->cond, &g->mutex);
        else {
            clock_gettime(CLOCK_REALTIME, &ts);
            nsec = ts.tv_nsec + wait * 1000000;
            ts.tv_nsec = nsec % NSEC;
            ts.tv_sec += nsec / NSEC;
            pthread_cond_timedwait(&g->cond, &g->mutex, &ts);
        }
    }
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

void *trackcopier_create(struct copier_class *gc, struct iom *iom, void *graph)
{
    struct copier *g;

    if ((g = calloc(1, sizeof(*g)))) {
        g->status.state = 0;
        g->status.speed = 1000;
        g->iom = iom;
        g->gc = gc;
        g->graph = graph;
        g->prio = gc->prio;
        g->caps = 2;
        if (pthread_mutex_init(&g->mutex, 0) == 0) {
            if (pthread_cond_init(&g->cond, 0) == 0) {
                if (pthread_create(&g->thread, 0, status_thread, g) == 0) {
                    pthread_mutex_lock(&gc->mutex);
                    g->id = ++gc->last_id;
                    gc->ngraphs++;
                    pthread_mutex_unlock(&gc->mutex);
                    return g;
                }
                pthread_cond_destroy(&g->cond);
            }
            pthread_mutex_destroy(&g->mutex);
        }
        free(g);
    }
    return 0;
}

void trackcopier_destroy(struct copier *g)
{
    struct copier_class *gc;

    pthread_mutex_lock(&g->mutex);
    g->iom = 0;
    pthread_cond_signal(&g->cond);
    pthread_mutex_unlock(&g->mutex);
    pthread_join(g->thread, 0);
    pthread_cond_destroy(&g->cond);
    pthread_mutex_lock(&g->mutex);
    copier_reset(g);
    pthread_mutex_unlock(&g->mutex);
    pthread_mutex_destroy(&g->mutex);
    gc = g->gc;
    free(g);
    pthread_mutex_lock(&gc->mutex);
    gc->ngraphs--;
    pthread_mutex_unlock(&gc->mutex);
}

static void error_event(void *producer, int event, const void *data, unsigned size, void *arg)
{
    const struct mm_error *e;
    struct copier *g;
    MmGraph_t *mm;

    if (size != sizeof(*e)) {
        io_log(NAME, 3, "Error event, ignoring (%u bytes instead of %u)", size, sizeof(*e));
        return;
    }
    g = arg;
    if (*(int *)producer == 2)
        mm = ((MmFilter_t *)producer)->graph;
    else if (*(int *)producer == 1)
        mm = producer;
    else {
        io_log(NAME, 3, "Error event, ignoring (invalid producer type)");
        return;
    }
    if (mm != g->mm) {
        io_log(NAME, 3, "Error event, ignoring (not the playing graph)");
        return;
    }
    e = data;
    pthread_mutex_lock(&g->gc->mutex);
    switch (e->type) {
    case 1:
        io_log(NAME, 3, "Error event (read error)");
        g->error.type |= 1;
        break;
    case 2:
        io_log(NAME, 3, "Error event (write error)");
        g->error.type |= 2;
        break;
    default:
        io_log(NAME, 3, "Error event (type %d)", e->type);
        g->error.type |= 4;
        break;
    }
    if (e->kind == 1 && !g->error.errnum)
        g->error.errnum = e->value;
    pthread_mutex_unlock(&g->gc->mutex);
}

static int finalize(struct copier *g)
{
    MmGraph_t *mm = g->mm;
    int err;

    if ((err = MmEventSubscribe(mm, 1, error_event, g)))
        io_log(NAME, 3, "Couldn't subscribe to the MM_EV_ERR event (%d)", err);
    if ((err = MmFinalizeGraph(mm)))
        trackcopier_mm_error(g, err, "Error finalizing graph.");
    return err;
}

static const char *filter_name(MmChannel_t *c)
{
    const char *name;

    if (!(name = AoGetInterface(c->filter->aoi, "Name", 1, 0)))
        name = "(unnamed)";
    return name;
}

static int attach(MmChannel_t *out, MmChannel_t *in)
{
    int err;

    if ((err = MmAttachChannels(out, in)) == 0)
        io_log(NAME, LOG_DEBUG1, "The %s filter accepted input from %s", filter_name(in), filter_name(out));
    return err;
}

static int build(struct copier *g, const char *url)
{
    MmGraph_t *mm = g->mm;
    MmFilter_t *f, *next;
    MmChannel_t *out, *in, *comp;
    int *bitrate;
    int err;

    if (!(g->in = AoOpenFilespec(url, "rb"))) {
        trackcopier_error(g, 0x50000, "Couldn't open '%s' for reading", url);
        return -1;
    }
    if (!(f = MmFindMediaReader(mm, g->in))) {
        trackcopier_error(g, 1, "Couldn't load the MediaReader filter");
        return -1;
    }
    if (!(out = MmAcquireOutputChannel(f, 0))
        && !(out = MmAcquireOutputChannel(f, MEDIA_TYPE_COMPRESSED | MEDIA_TYPE_AUDIO))
        && !(out = MmAcquireOutputChannel(f, MEDIA_TYPE_AUDIO))) {
        trackcopier_error(g, 0x10004, "Couldn't get a compressed output channel from the MediaReader filter");
        return -1;
    }
    if (!g->encoder && (in = MmAcquireInputChannel(g->writer, 0))) {
        if (attach(out, in) == 0 && mmf_set_resources(mm, g->gc->options) == 0) {
            if (finalize(g))
                return -1;
            MmSetOutputStream(g->writer, g->out);
            return 0;
        }
        MmReleaseChannel(in);
    }
    if (!(f = MmFindChannelsFilter(mm, out))) {
        trackcopier_error(g, 0x10004, "Couldn't find a linking filter for UNKNOWN stream");
        return -1;
    }
    if ((out = MmAcquireOutputChannel(f, 0))) {
        if (!(next = MmFindChannelsFilter(mm, out)))
            MmReleaseChannel(out);
        else
            f = next;
    }
    if ((comp = MmAcquireOutputChannel(f, MEDIA_TYPE_COMPRESSED | MEDIA_TYPE_AUDIO))) {
        if ((next = MmFindChannelsFilter(mm, comp)))
            out = MmAcquireOutputChannel(next, MEDIA_TYPE_AUDIO);
        else {
            trackcopier_error(g, 0x10004, "Couldn't find a linking filter for COMPRESSED AUDIO stream");
            return -1;
        }
    } else if (!(out = MmAcquireOutputChannel(f, MEDIA_TYPE_AUDIO))) {
        trackcopier_error(g, 0x10004, "Couldn't find a filter with a raw audio output channel for stream");
        return -1;
    }
    if (g->encoder) {
        if ((in = MmAcquireInputChannel(g->encoder, MEDIA_TYPE_AUDIO))) {
            if ((err = attach(out, in)) == 0) {
                if ((out = MmAcquireOutputChannel(g->encoder, MEDIA_TYPE_COMPRESSED | MEDIA_TYPE_AUDIO))) {
                    if ((in = MmAcquireInputChannel(g->writer, 0))) {
                        if (attach(out, in) == 0 && mmf_set_resources(mm, g->gc->options) == 0) {
                            if (finalize(g))
                                return -1;
                        }
                    } else {
                        trackcopier_error(g, 0x10004, "Couldn't get the input channel of the file writer.");
                        return -1;
                    }
                } else {
                    trackcopier_error(g, 0x10004, "Couldn't get the output channel of the encoder.");
                    return -1;
                }
            } else {
                trackcopier_mm_error(g, err, "Couldn't connect filter %s to filter %s.", filter_name(out),
                                     filter_name(in));
                return -1;
            }
        } else {
            trackcopier_error(g, 0x10004, "Couldn't get the input channel of the encoder.");
            return -1;
        }
    } else {
        if ((in = MmAcquireInputChannel(g->writer, MEDIA_TYPE_AUDIO))) {
            if ((err = attach(out, in)) == 0 && mmf_set_resources(mm, g->gc->options) == 0) {
                if (finalize(g))
                    return -1;
            } else {
                trackcopier_mm_error(g, err, "Couldn't connect filter %s to filter %s.", filter_name(out),
                                     filter_name(in));
                return -1;
            }
        } else {
            trackcopier_error(g, 0x10004, "Couldn't get the input channel of the file writer.");
            return -1;
        }
    }
    MmSetOutputStream(g->writer, g->out);
    if (!(g->flags & COPIER_RAW)) {
        if ((bitrate = MmGetResourceValue(g->mm, "EncodingBitrate")))
            g->bitrate = *bitrate;
        else
            g->bitrate = 0x20000;
    }
    return 0;
}

int trackcopier_attach_input(struct copier *g, const char *url, uint64_t trkid)
{
    int err;

    pthread_mutex_lock(&g->mutex);
    if (!g->mm) {
        trackcopier_error(g, 0x20002, "No graph allocated - try calling set_file.");
        err = -1;
    } else {
        g->caps = 1;
        if ((err = build(g, url))) {
            copier_reset(g);
            g->caps = 2;
        } else {
            mmf_audio_info(g->mm, &g->audio);
            if (MmFindMetadataWriter(g->mm, &g->md_filter, &g->md_writer)) {
                g->md_filter = 0;
                g->md_writer = 0;
            }
            g->time.cur = g->notified = 0;
            g->time.trkid = g->status.trkid = trkid;
            g->status.state = IOM_STOPPED;
            iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
        }
    }
    pthread_mutex_unlock(&g->mutex);
    return err;
}

int trackcopier_detach_input(struct copier *g)
{
    pthread_mutex_lock(&g->mutex);
    copier_reset(g);
    if (g->status.state) {
        g->status.state = 0;
        pthread_cond_signal(&g->cond);
        iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
    }
    g->caps = 2;
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

int trackcopier_play(struct copier *g)
{
    int err;

    if ((err = pthread_mutex_lock(&g->mutex)) == 0) {
        g->caps = 1;
        if (g->status.state == IOM_STOPPED) {
            if (g->flags & COPIER_METADATA) {
                g->md_writer->Flush(g->md_filter);
                g->flags &= ~COPIER_METADATA;
            }
            g->error.type = g->error.errnum = 0;
            if ((err = MmStart(g->mm, 0)) == 0) {
                g->flags |= COPIER_STARTED;
                if (!g->status.speed || (err = MmResume(g->mm)) == 0) {
                    g->status.state = g->status.speed ? IOM_PLAYING : IOM_PAUSED;
                    iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
                    pthread_cond_signal(&g->cond);
                } else {
                    if (err)
                        trackcopier_mm_error(g, err, "Error resuming graph.");
                    err = -1;
                }
            } else {
                trackcopier_mm_error(g, err, "Error starting graph.");
                err = -1;
            }
        }
        pthread_mutex_unlock(&g->mutex);
    } else {
        trackcopier_error(g, 1, "Couldn't lock mutex.");
        err = -1;
    }
    return err;
}

int trackcopier_stop(struct copier *g)
{
    pthread_mutex_lock(&g->mutex);
    if (g->status.state > IOM_STOPPED) {
        MmStop(g->mm);
        g->status.state = IOM_STOPPED;
        g->caps = 2;
        iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
    }
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

int trackcopier_get_time(struct copier *g, iom_time_t *t)
{
    int64_t *p;

    pthread_mutex_lock(&g->mutex);
    if (!g->mm)
        trackcopier_error(g, 0x20002, "Can't get time when no input is attached.");
    else {
        if (g->flags & COPIER_RAW) {
            if ((p = MmGetResourceValue(g->mm, "BytePosition")))
                g->time.cur = *p;
            else
                g->time.cur = 0;
            g->time.total = g->in->streamer->Length(g->in->ctx);
            if (g->virtual_bitrate) {
                g->time.total *= g->virtual_bitrate / 8;
                g->time.cur *= g->virtual_bitrate / 8;
            }
        } else {
            if ((p = MmGetResourceValue(g->mm, "Position")))
                g->time.cur = *p;
            else
                g->time.cur = 0;
            if ((p = MmGetResourceValue(g->mm, "Duration")))
                g->time.total = *p;
            else
                g->time.total = 0;
            g->time.cur /= 1000;
            g->time.total /= 1000;
        }
        *t = g->time;
    }
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

int trackcopier_get_status(struct copier *g, iom_status_t *status)
{
    pthread_mutex_lock(&g->mutex);
    *status = g->status;
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

int trackcopier_set_play_speed(struct copier *g, int speed)
{
    int err, state;

    pthread_mutex_lock(&g->mutex);
    if (speed != g->status.speed) {
        if (speed != 1000 - g->status.speed)
            trackcopier_error(g, 0x10005, "Only speeds of 0 and 1000 allowed.");
        else {
            if (g->status.state > IOM_STOPPED) {
                if (speed) {
                    state = IOM_PLAYING;
                    err = MmResume(g->mm);
                } else {
                    state = IOM_PAUSED;
                    err = MmPause(g->mm);
                }
                if (err) {
                    trackcopier_mm_error(g, err, "Error changing MMF graph state.");
                    pthread_mutex_unlock(&g->mutex);
                    return -1;
                }
                g->status.state = state;
                pthread_cond_signal(&g->cond);
            }
            g->status.speed = speed;
        }
    }
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

int trackcopier_set_time_notification(struct copier *g, unsigned interval)
{
    pthread_mutex_lock(&g->mutex);
    g->interval = interval;
    pthread_cond_signal(&g->cond);
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

int trackcopier_get_time_notification(struct copier *g, unsigned *interval)
{
    pthread_mutex_lock(&g->mutex);
    *interval = g->interval;
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

int trackcopier_seek_time(struct copier *g)
{
    trackcopier_error(g, 0x10003, "Seek not supported on this graph.");
    return -1;
}

int trackcopier_set_file(struct copier *g, const char *file, const char *format)
{
    char *fmt;
    int err = 0;
    AOIStream_t *s;

    if (!(fmt = strdup(format))) {
        trackcopier_error(g, 0x80001, "set_file() out of memory");
        return -1;
    }
    if (strcasecmp(fmt, "") == 0)
        g->flags |= COPIER_RAW;
    else
        g->flags &= ~COPIER_RAW;
    pthread_mutex_lock(&g->mutex);
    g->caps = 1;
    if (g->file) {
        trackcopier_error(g, 0x20002, "file already set");
        err = -1;
    } else if (!(g->file = strdup(file))) {
        trackcopier_error(g, 0x80001, "set_file() out of memory");
        return -1;
    } else if (!g->mm) {
        if (!(g->mm = MmCreateGraph(NAME))) {
            trackcopier_error(g, 0x80001, "Can't allocate memory for graph");
            err = -1;
        } else {
            if (!(g->flags & COPIER_RAW) && strcasecmp(fmt, "wav")) {
                if (!(g->encoder = MmFindExtEncoder(g->mm, fmt))) {
                    trackcopier_error(g, 0x10004, "Couldn't find the required encoder");
                    err = -1;
                }
            } else
                g->encoder = 0;
            if (!err) {
                if (strcasecmp(fmt, "wav")) {
                    if (!(g->writer = MmFindFilter(g->mm, "rawfile_writer"))) {
                        trackcopier_error(g, 0x10004, "Couldn't find the rawfile_writer filter");
                        err = -1;
                    }
                } else {
                    if (!(g->writer = MmFindFilter(g->mm, "wavfile_writer"))) {
                        trackcopier_error(g, 0x10004, "Couldn't find the wavfile_writer filter");
                        err = -1;
                    }
                }
                if (!err) {
                    if (MmSetResourceValue(g->writer, "FileWriterThreadPrioBase", &g->prio))
                        io_log(NAME, LOG_DEBUG2, "Writer didn't support setting base priority.");
                    if (g->max_write_speed) {
                        int speed = g->max_write_speed;

                        if (!(g->flags & COPIER_RAW)) {
                            if (g->max_rip_speed)
                                speed = g->max_rip_speed * g->bitrate / 8000;
                            if (g->max_write_speed && speed > g->max_write_speed)
                                speed = g->max_write_speed;
                        }
                        if ((err = MmSetResourceValue(g->writer, "FileWriterMaxWriteSpeed", &speed) != 0))
                            io_log(NAME, LOG_DEBUG2, "Writer didn't support setting max. write speed.");
                    }
                }
            }
        }
    } else {
        trackcopier_error(g, 0x20002, "Graph already exists");
        err = -1;
    }
    if (!err) {
        if (!(s = AoOpenFilespec(g->file, "wb"))) {
            trackcopier_error(g, 0x50000, "Couldn't open '%s' for writing", g->file);
            err = -1;
        } else
            g->out = s;
    }
    if (err) {
        io_log(NAME, LOG_DEBUG1, "Problem configuring graph for file.");
        if (g->mm) {
            MmDestroyGraph(g->mm);
            g->mm = 0;
        }
        g->caps = 2;
    }
    pthread_mutex_unlock(&g->mutex);
    free(fmt);
    return err;
}

static const struct text_format text_formats[] = {
    { "UTF8", WIDTH_UTF8, ORDER_SWAPPED },
    { "TXT2", WIDTH_UTF16, ORDER_NATIVE },
    { "2TXT", WIDTH_UTF16, ORDER_SWAPPED },
    { "TX2T", WIDTH_UTF16, ORDER_SWAPPED },
    { "TXT4", WIDTH_UTF32, ORDER_NATIVE },
    { "4TXT", WIDTH_UTF32, ORDER_SWAPPED },
    { "TX4T", WIDTH_UTF32, ORDER_SWAPPED },
};

static const struct text_format *find_text_format(uint32_t type)
{
    const struct text_format *f = text_formats;

    do {
        if (type == FOURCC(f->fourcc))
            return f;
    } while (++f != text_formats + 7);
    return 0;
}

static const struct md_tag md_tags[] = {
    { "Name", 0, 0 },
    { "Artist", 1, 0 },
    { "Composer", 2, 0 },
    { "Album", 3, 0 },
    { "Genre", 4, 0 },
    { "Comment", 5, 0 },
    { "Year", 64, 2 },
    { "Month", 66, 1 },
    { "Day", 67, 1 },
    { "Track", 68, 2 },
    { "Disc", 70, 2 },
};

int trackcopier_set_metadata(struct copier *g, const void *md, const struct md_text *texts)
{
    struct md_text number;
    char digits[12];
    uint32_t wide[12];
    uint16_t value2;
    uint32_t value;
    uint32_t type;
    unsigned size;
    int iter;
    const struct md_writer *writer;
    const struct md_tag *t;
    const struct text_format *f;
    const struct md_text *text;
    const char *s;
    MmFilter_t *filter;

    io_log(NAME, LOG_DEBUG2, "Have metadata (title='%s', artist='%s'....)",
           ((char **)md)[0] ? ((char **)md)[0] : "(NULL)", ((char **)md)[1] ? ((char **)md)[1] : "(NULL)");
    if (!g->md_filter || g->flags & COPIER_STARTED) {
        trackcopier_error(g, 0x20002, "Graph started, or encoder doesn't support metadata writing.");
        return -1;
    }
    writer = g->md_writer;
    filter = g->md_filter;
    g->caps = 1;
    for (t = md_tags; t != md_tags + 11; t++) {
        s = 0;
        value = 0;
        switch (t->type) {
        case 0:
            if ((s = ((char **)md)[t->offset]))
                value = 1;
            break;
        case 2:
            value = *(uint16_t *)((char *)md + t->offset);
            break;
        case 4:
            value = *(uint32_t *)((char *)md + t->offset);
            break;
        }
        if (!value) {
            writer->Remove(filter, t->name, 0);
            continue;
        }
        iter = 0;
        if (s)
            text = &texts[t->offset];
        else {
            int i;

            text = &number;
            s = digits;
            number.nchars = number.nbytes = i = sprintf(digits, "%u", value);
            number.wide = wide;
            do
                wide[i] = digits[i];
            while (--i >= 0);
        }
        while (writer->IterateFormats(filter, t->name, 0, &type, &size, &iter) == 0) {
            if ((f = find_text_format(type))) {
                const void *data;

                if (f->width == WIDTH_UTF8) {
                    size = text->nbytes;
                    data = s;
                } else {
                    int len = text->nchars;
                    int n = len + 1;

                    data = text->wide;
                    if (f->width == WIDTH_UTF32) {
                        uint32_t *p = (uint32_t *)data;

                        size = n * sizeof(*p);
                        if ((uint8_t)f->order != ORDER_NATIVE) {
                            for (n = len; n; n--) {
                                swap32(p);
                                p++;
                            }
                        }
                    } else {
                        const uint32_t *in = data;
                        uint16_t *out = (uint16_t *)data;

                        size = 2;
                        while (--n) {
                            uint32_t c = *in++;

                            if (c <= 0xffff) {
                                size += 2;
                                *out++ = c;
                            } else {
                                size += 4;
                                c -= 0x10000;
                                *out++ = 0xd800 | c >> 10;
                                *out++ = 0xdc00 | (c & 0x3ff);
                            }
                        }
                        *out = 0;
                        if ((uint8_t)f->order != ORDER_NATIVE) {
                            n = size / 2;
                            while (--n)
                                swap32((uint32_t *)--out);
                        }
                    }
                }
                writer->Set(filter, t->name, 0, data, type, size);
                break;
            }
            if (t->type) {
                if (type == FOURCC("NUM4")) {
                    writer->Set(filter, t->name, 0, &value, type, 4);
                    break;
                }
                if (type == FOURCC("NUM2")) {
                    value2 = value;
                    writer->Set(filter, t->name, 0, &value2, type, 2);
                    break;
                }
            }
        }
    }
    g->flags |= COPIER_METADATA;
    g->caps = 2;
    return 0;
}

static const struct copier_resource resources[] = {
    { offsetof(struct copier, bitrate), "EncodingBitrate" },
    { offsetof(struct copier, virtual_bitrate), "VirtualBitrate" },
    { offsetof(struct copier, max_write_speed), "GraphMaxWriteSpeed" },
    { offsetof(struct copier, max_rip_speed), "GraphMaxRipSpeed" },
};

static const struct copier_resource *find_resource(const char *name)
{
    const struct copier_resource *r = resources;

    do {
        if (strcmp(name, r->name) == 0)
            return r;
    } while (++r != resources + 4);
    return 0;
}

int trackcopier_set_resource(struct copier *g, const char *name, const void *value, unsigned size)
{
    const struct copier_resource *r;
    void *field;
    int err = -1;

    if ((r = find_resource(name)) && size == 4) {
        field = (char *)g + r->offset;
        pthread_mutex_lock(&g->mutex);
        memcpy(field, value, size);
        if (g->mm && g->writer) {
            if (strcmp(name, "EncodingBitrate") == 0) {
                err = MmSetResourceValue(g->mm, "EncodingBitrate", field);
                trackcopier_mm_error(g, err, "Error setting encoding bitrate.");
                err = -1;
            } else if (strcmp(name, "GraphMaxWriteSpeed") == 0 || strcmp(name, "GraphMaxRipSpeed") == 0) {
                int speed = g->max_write_speed;

                if (!(g->flags & COPIER_RAW)) {
                    if (g->max_rip_speed)
                        speed = g->max_rip_speed * g->bitrate / 8000;
                    if (g->max_write_speed && speed > g->max_write_speed)
                        speed = g->max_write_speed;
                }
                if ((err = MmSetResourceValue(g->writer, "FileWriterMaxWriteSpeed", &speed) != 0)) {
                    trackcopier_mm_error(g, err, "Error setting max. write speed.");
                    err = -1;
                }
            } else
                err = 0;
        } else
            trackcopier_error(g, 0x20002, "Graph not prepared to accept resources.");
        pthread_mutex_unlock(&g->mutex);
    } else
        trackcopier_error(g, 0x10001, "Resource %s not supported by graph.", name);
    return err;
}

static int trackcopier_get_resource(struct copier *g, const char *name, void *value, unsigned size)
{
    const struct copier_resource *r;
    void *field;
    const unsigned *p;
    unsigned n;
    int ret;

    if (!(r = find_resource(name))) {
        trackcopier_error(g, 0x10001, "Resource %s not supported by graph.", name);
        ret = -1;
    } else {
        field = (char *)g + r->offset;
        pthread_mutex_lock(&g->mutex);
        n = size > 4 ? 4 : size;
        if (strcmp(name, "EncodingBitrate") == 0) {
            if (!(p = MmGetResourceValue(g->mm, "EncodingBitrate"))) {
                trackcopier_error(g, 0x10001, "Resource %s not supported by graph.", name);
                ret = -1;
            } else {
                g->bitrate = *p;
                memcpy(value, field, n);
                ret = 4;
            }
        } else {
            memcpy(value, field, n);
            ret = 4;
        }
        pthread_mutex_unlock(&g->mutex);
    }
    return ret;
}

static void *trackcopier_get_track_info(struct copier *g, int index, iom_trackinfo_t *info)
{
    if (index || !g->status.state)
        return 0;
    info->trkid = g->time.trkid;
    info->audio = &g->audio;
    info->metadata = 0;
    return info;
}

static int trackcopier_get_buffering_status(struct copier *g, unsigned *status)
{
    *status = g->caps;
    return 0;
}

static const struct graph_class trackcopier;

static int trackcopier_module_init(struct dll *dll, void *opts)
{
    return graph_register(dll, &trackcopier, opts);
}

static const struct graph_funcs graph = {
    trackcopier_create,
    trackcopier_destroy,
    trackcopier_set_resource,
    trackcopier_get_resource,
    trackcopier_attach_input,
    trackcopier_detach_input,
    0,
    trackcopier_play,
    trackcopier_stop,
    trackcopier_get_time,
    trackcopier_get_status,
    trackcopier_set_play_speed,
    0,
    trackcopier_set_time_notification,
    trackcopier_get_time_notification,
    trackcopier_seek_time,
    0,
    0,
    trackcopier_get_track_info,
    0,
    0,
    trackcopier_get_buffering_status,
};

static const struct file_funcs file = {
    trackcopier_set_file,
    trackcopier_set_metadata,
};

static const struct graph_class trackcopier = {
    trackcopier_name,
    1,
    trackcopier_init,
    trackcopier_cleanup,
    &graph,
    0,
    &file,
};

const struct module_funcs trackcopier_module = {
    trackcopier_module_init,
};
