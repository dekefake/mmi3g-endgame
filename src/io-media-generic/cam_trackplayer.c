#include <devctl.h>
#include <errno.h>
#include <fcntl.h>
#include <pthread.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>
#include <sys/cdrom.h>
#include <sys/dcmd_cam.h>
#include "iom_event.h"

#define NSEC 1000000000ULL
#define SESSION_GAP 11400
#define EOF_PENDING 1

#define CD_ERROR 0x0001
#define CD_COMPLETED 0x0004
#define CD_FAILED 0x0010
#define CD_PAUSED 0x0040
#define CD_PLAYING 0x0100

static const char module_name[] = "cam_trackplayer";

struct cam_class {
    int last_id;
    int ngraphs;
    pthread_mutex_t mutex;
    short status_prio;
    const struct options *options;
};

struct cd_track {
    int index;
    unsigned start;
    unsigned end;
    unsigned length;
};

struct cam_graph;

struct cam_disc {
    struct cam_graph *graph;
    unsigned short refs;
    unsigned short ntracks;
    char *device;
    int fd;
    struct cd_track tracks[CDROM_MAX_TRACKS];
};

struct cd_position {
    subch_header_t header;
    unsigned char data_format;
    unsigned char control_adr;
    unsigned char track_number;
    unsigned char index_number;
    cdrom_absaddr_t addr;
    cdrom_absaddr_t track_addr;
};

union cd_subchannel {
    cdrom_read_subch_t command;
    struct cd_position position;
    subch_track_isrc_t isrc;
};

struct cd_scan {
    cdrom_absaddr_t addr;
    unsigned char direction;
    unsigned char type;
    unsigned char speed;
    unsigned char spare1;
    int spare2[2];
};

struct cd_audio_control {
    int page;
    int spare1;
    int spare2[8];
};

#define DCMD_CAM_CDROMSCAN __DIOT(_DCMD_CAM, 66, struct cd_scan)
#define DCMD_CDDA_AUDIO_CONTROL __DIOTF(0x18, 132, struct cd_audio_control)

struct cam_input {
    struct cam_disc *disc;
    int spare;
    uint64_t trkid;
    struct cd_track track;
    struct cd_position position;
    unsigned short number;
    unsigned short flags;
};

struct cam_graph {
    struct iom *iom;
    struct cam_class *gc;
    struct error_sink *errors;
    struct cam_input *next;
    struct cam_input *current;
    unsigned flags;
    int paused_speed;
    int spare;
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
    int reserved[2];
    int retries;
};

static void cam_error(struct cam_graph *g, int code, const char *fmt, ...)
{
    struct errinfo e = { code };
    va_list ap;

    va_start(ap, fmt);
    graph_verror(g->errors, &e, fmt, ap);
}

static int read_position(int fd, struct cd_position *position)
{
    union cd_subchannel data;
    cdrom_read_subch_t *command = &data.command;
    int err;

    memset(command, 0, sizeof(*command));
    command->data_format = CDROM_SUBCH_CURRENT_POSITION;
    command->track_number = 0;
    if ((err = devctl(fd, DCMD_CAM_CDROMSUBCHNL, &data, sizeof(data), 0))) {
        errno = err;
        return -1;
    }
    *position = data.position;
    return 0;
}

static void input_started(struct cam_input *in)
{
    struct cam_graph *g = in->disc->graph;

    g->time.cur = g->last_time = 0;
    g->time.trkid = g->status.trkid = in->trkid;
    g->time.total = in->track.length;
    g->retries = 3;
    if (g->interval)
        iom_event_send(g->iom, IOM_EVENT_TIME, &g->time, sizeof(g->time));
}

static int64_t input_time(struct cam_input *in)
{
    int64_t t;

    if (!in || !in->disc)
        return 0;
    if (read_position(in->disc->fd, &in->position) == -1)
        return -1;
    t = (int)(in->position.addr.msf.minute * 60000 + in->position.addr.msf.second * 1000
              + in->position.addr.msf.frame * 1000 / 75);
    if (t >= in->track.start)
        t -= in->track.start;
    else
        t = 0;
    return t;
}

static void *graph_malloc(struct cam_graph *g, size_t size)
{
    void *p;

    if (!(p = malloc(size)))
        cam_error(g, IOM_ERROR_NO_MEMORY, "Unable to allocate %u bytes of memory", size);
    return p;
}

static void disc_release(struct cam_disc *disc)
{
    if (--disc->refs == 0) {
        close(disc->fd);
        free(disc->device);
        free(disc);
    }
}

static __inline__ unsigned lba_to_ms(unsigned lba)
{
    unsigned frames = lba + 150;
    unsigned minutes = frames / (75 * 60);

    return minutes * 60000 + (frames / 75 - minutes * 60) * 1000 + frames % 75 * 1000 / 75;
}

static struct cam_disc *disc_open(struct cam_graph *g, const char *url, unsigned short *number)
{
    static const char bad_url[] = "Invalid URL for this graph (%s)";
    static const char scheme[] = "cdda:";
    cdrom_read_toc_t toc;
    struct cd_audio_control control;
    struct cam_disc *disc;
    struct cd_track *t;
    int track;
    char *device;
    int i, count;
    unsigned first;
    char *name, *p;

    if (strlen(url) < strlen(scheme) || memcmp(url, scheme, sizeof(scheme) - 1)) {
        cam_error(g, IOM_ERROR_URL, bad_url, url);
        goto out;
    }
    if (!(name = strdup(url + sizeof(scheme) - 1))) {
        cam_error(g, IOM_ERROR_NO_MEMORY, "Unable to allocate %u bytes of memory", strlen(url) + sizeof(scheme) - 1);
        goto out;
    }
    if ((p = strchr(name, '?')))
        *p = 0;
    if (!(p = strrchr(name, '/'))) {
        cam_error(g, IOM_ERROR_URL, bad_url, name);
        goto out;
    }
    *p++ = 0;
    if ((track = atoi(p)) <= 0 || track > 99) {
        cam_error(g, IOM_ERROR_URL, bad_url, name);
        goto out;
    }
    device = name;
    *number = track;
    if (g->current && strcmp(device, (disc = g->current->disc)->device) == 0) {
        free(device);
        if (track > disc->ntracks) {
            cam_error(g, IOM_ERROR_URL, "No such track");
            return 0;
        }
        disc->refs++;
        return disc;
    }
    if (!(!(disc = graph_malloc(g, sizeof(*disc))))) {
        disc->device = device;
        disc->graph = g;
        if ((disc->fd = open(device, O_RDONLY)) == -1) {
            cam_error(g, IOM_ERROR_URL, "Couldn't open URL '%s'", name);
            goto close;
        }
        {
            static const char bad_toc[] = "Bad TOC";

            io_log(module_name, LOG_DEBUG2, "Opened real URL '%s'", device);
            if (devctl(disc->fd, DCMD_CAM_CDROMREADTOC, &toc, sizeof(toc), 0) || toc.last_track > 99) {
                cam_error(g, IOM_ERROR_DISC, bad_toc);
                close(disc->fd);
                goto close;
            }
            t = disc->tracks;
            first = 0;
            count = 0;
            for (i = 0; i < toc.last_track - toc.first_track + 1; i++) {
                cdrom_tocentry_t *e = &toc.toc_entry[i];
                unsigned end;

                if ((e->control_adr & CDROM_CTRL_DATA_TRACK) || e->addr.lba >= e[1].addr.lba)
                    continue;
                end = e[1].addr.lba;
                if (e[1].control_adr & CDROM_CTRL_DATA_TRACK)
                    end -= SESSION_GAP;
                if (!count)
                    t->start = lba_to_ms(first = e->addr.lba);
                else
                    t->start = lba_to_ms(e->addr.lba);
                count++;
                t->end = lba_to_ms(end);
                t->length = t->end - t->start;
                t->index = i;
                io_log(module_name, LOG_DEBUG2, "TRK%d(#%d): LBA-%u=%ld..%ld %u ms (%u..%u %d:%02u)", count,
                       t - disc->tracks + 1, first, e->addr.lba, end, t->length, t->start, t->end, t->length / 60000,
                       t->length / 1000 % 60);
                t++;
            }
            if (!count)
                cam_error(g, IOM_ERROR_DISC, bad_toc);
            else if (track > count)
                cam_error(g, IOM_ERROR_URL, "No such track");
            else {
                memset(&control, 0, sizeof(control));
                control.page = 1;
                control.spare1 = 8;
                control.spare2[0] = 24;
                if (devctl(disc->fd, DCMD_CDDA_AUDIO_CONTROL, &control, sizeof(control), 0))
                    io_log(module_name, LOG_DEBUG2, "Request to disable autopause **failed**. No gapless playback possible");
                disc->refs = 1;
                disc->ntracks = count;
                return disc;
            }
        }
close:
        close(disc->fd);
    }
    free(disc);
    free(device);
out:
    return 0;
}

static struct cam_input *input_open(struct cam_graph *g, const char *url, uint64_t trkid)
{
    struct cam_input *in;
    struct cam_disc *disc;

    if ((in = graph_malloc(g, sizeof(*in)))) {
        in->flags = 0;
        if ((disc = disc_open(g, url, &in->number))) {
            in->disc = disc;
            in->track = disc->tracks[in->number - 1];
            in->trkid = trkid;
            io_log(module_name, LOG_DEBUG2, "URL '%s' is track %d on disc '%s'", url, in->number, disc->device);
            return in;
        }
        free(in);
    }
    return 0;
}

static void input_close(struct cam_input *in)
{
    struct cam_disc *disc = in->disc;
    struct cam_graph *g = disc->graph;

    if (g->next == in)
        g->next = 0;
    if (g->current == in)
        g->current = 0;
    free(in);
    disc_release(disc);
}

static int input_play(struct cam_input *in, int speed, uint64_t t);

static void *status_thread(void *arg)
{
    struct cam_graph *g = arg;
    struct timespec ts;
    unsigned wait;

    pthread_mutex_lock(&g->mutex);
    while (g->iom) {
        wait = 0;
        if (g->status.state == IOM_PLAYING) {
            int64_t left;
            int error = 1;
            unsigned state = CD_PLAYING;
            struct iom *iom;
            struct cam_input *in;
            int64_t t, end;

            if (g->end)
                end = g->end;
            else
                end = g->time.total;
            iom = g->iom;
            in = g->current;
            iom_lock(iom);
            t = input_time(in);
            g->time.cur = t;
            switch (in->position.header.audio_status) {
            case CDROM_AUDIO_COMPLETED:
                state = CD_COMPLETED;
                break;
            case CDROM_AUDIO_ERROR:
                state = CD_FAILED;
                break;
            case CDROM_AUDIO_PLAY:
                state = CD_PLAYING;
                break;
            case CDROM_AUDIO_PAUSED:
                state = CD_PAUSED;
                break;
            }
            if (g->status.speed < 0) {
                int n = g->status.speed / 1000;

                if (n)
                    left = t / -n;
                else
                    left = t;
            } else {
                int64_t rest = end - t;
                int n = g->status.speed / 1000;

                if (n)
                    left = rest / n;
                else
                    left = rest;
            }
            if (((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((state == CD_COMPLETED || left < 3000)))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))) && !(g->flags & EOF_PENDING) && in == g->next) {
                g->flags |= EOF_PENDING;
                iom_event_send(iom, IOM_EVENT_INPUT_EOF, &g->status.trkid, sizeof(g->status.trkid));
            }
            if (state > CD_PAUSED && left < 40) {
                struct cam_input *next = g->next;

                state = CD_COMPLETED;
                if (in != next && next && in->disc == next->disc
                    && in->track.start + in->track.length == next->track.start) {
                    t = 0;
                    input_close(in);
                    g->flags &= ~EOF_PENDING;
                    g->current = next;
                    input_started(next);
                    iom_event_send(iom, IOM_EVENT_TRACK, &g->status.trkid, sizeof(g->status.trkid));
                    state = CD_PLAYING;
                }
            }
            if (state >= CD_PAUSED) {
                if (state != CD_PAUSED) {
                    uint64_t interval = g->interval;

                    if (!interval)
                        interval = -1;
                    else {
                        uint64_t passed = t > g->last_time ? t - g->last_time : g->last_time - t;

                        if (passed < interval)
                            interval -= passed;
                        else {
                            g->last_time = t;
                            iom_event_send(g->iom, IOM_EVENT_TIME, &g->time, sizeof(g->time));
                        }
                    }
                    wait = interval < (uint64_t)left ? interval : (uint64_t)left;
                    if (g->flags & EOF_PENDING)
                        wait >>= 1;
                    if (wait < 10)
                        wait = 10;
                    else if (wait > 500)
                        wait = 500;
                }
            } else {
                struct cam_input *next = g->next;
                int stop = 1;

                if (state != CD_COMPLETED) {
                    if (g->retries) {
                        int err;

                        do {
                            delay(500);
                            g->retries--;
                            if ((err = input_play(in, g->status.speed, g->time.cur))) {
                                stop = 1;
                                wait = 0;
                            } else {
                                wait = 100;
                                stop = 0;
                            }
                        } while (err && g->retries > 0);
                    } else {
                        iom_error_info_t e = { error };

                        if (state != CD_ERROR)
                            io_log(module_name, LOG_ERROR, "graph unexpectedly changed status from PLAYING to %d",
                                   state);
                        else
                            io_log(module_name, LOG_ERROR, "graph reports some error");
                        iom_event_send(iom, IOM_EVENT_ERROR, &e, sizeof(e));
                    }
                } else {
                    if (!(g->flags & EOF_PENDING))
                        iom_event_send(iom, IOM_EVENT_INPUT_EOF, &g->status.trkid, sizeof(g->status.trkid));
                    if (next == in || !next)
                        iom_event_send(iom, IOM_EVENT_FINISHED, &g->status.trkid, sizeof(g->status.trkid));
                    else {
                        devctl(in->disc->fd, DCMD_CAM_CDROMPAUSE, 0, 0, 0);
                        input_close(in);
                        if (input_play(next, g->status.speed, 0) == 0) {
                            g->current = next;
                            input_started(next);
                            iom_event_send(iom, IOM_EVENT_TRACK, &g->status.trkid, sizeof(g->status.trkid));
                            stop = 0;
                            g->flags &= ~EOF_PENDING;
                            wait = 100;
                        } else {
                            static const iom_error_info_t failed = { 1 };

                            iom_event_send(iom, IOM_EVENT_ERROR, &failed, sizeof(failed));
                            in = next;
                        }
                    }
                }
                if (stop) {
                    g->status.state = g->next != 0;
                    iom_event_send(iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
                    devctl(in->disc->fd, DCMD_CAM_CDROMPAUSE, 0, 0, 0);
                    if (next != in)
                        input_close(in);
                    g->flags &= ~EOF_PENDING;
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

static int cam_attach_output(struct cam_graph *g, const char *output, int *id)
{
    return 0;
}

static int cam_detach_output(struct cam_graph *g, int id)
{
    return 0;
}

#define MS_TO_MSF(t, m, s, f) \
    (m = (t) / 60000, (t) %= 60000, s = (t) / 1000, (t) %= 1000, f = ((t) * 75 + 999) / 1000)

static __inline__ uint64_t lesser(uint64_t a, uint64_t b)
{
    if (a < b)
        b = a;
    return b;
}

static int input_play(struct cam_input *in, int speed, uint64_t t)
{
    struct cam_disc *disc = in->disc;
    struct cam_graph *g = disc->graph;
    uint64_t pos, limit;
    cdrom_playmsf_t msf;
    struct cd_scan scan = { 0 };
    int state = IOM_PLAYING;
    int err = 0;
    unsigned m, s, f;

    if (t > in->track.length)
        t = in->track.length;
    pos = in->track.start;
    pos += t;
    switch (speed) {
    case 0:
        if (g->status.state == IOM_PLAYING)
            err = devctl(disc->fd, DCMD_CAM_CDROMPAUSE, 0, 0, 0);
        state = IOM_PAUSED;
        break;
    case 1000:
        MS_TO_MSF(pos, m, s, f);
        msf.start_minute = m;
        msf.start_second = s;
        msf.start_frame = f;
        pos = disc->tracks[disc->ntracks - 1].end;
        MS_TO_MSF(pos, m, s, f);
        msf.end_minute = m;
        msf.end_second = s;
        msf.end_frame = f;
        if (!(err = devctl(disc->fd, DCMD_CAM_CDROMPLAYMSF, &msf, sizeof(msf), 0)))
            delay(50);
        break;
    default:
        if (speed > 0) {
            scan.direction = 0;
            scan.speed = (speed + 1000) / 1000;
        } else {
            scan.direction = 16;
            scan.speed = (1000 - speed) / 1000;
        }
        scan.type = 64;
        if (g->status.state != IOM_PLAYING)
            devctl(disc->fd, DCMD_CAM_CDROMRESUME, 0, 0, 0);
        pos = lesser(pos, in->track.start + in->track.length - 5000);
        MS_TO_MSF(pos, m, s, f);
        scan.addr.msf.minute = m;
        scan.addr.msf.second = s;
        scan.addr.msf.frame = f;
        do {
            if (!(err = devctl(disc->fd, DCMD_CAM_CDROMSCAN, &scan, sizeof(scan), 0)))
                break;
            scan.speed <<= 1;
        } while (scan.speed <= 64);
        if (!err)
            delay(50);
        break;
    }
    if (!err) {
        g->flags &= ~EOF_PENDING;
        g->status.speed = speed;
        if (g->status.state != state) {
            g->status.state = state;
            iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
            pthread_cond_signal(&g->cond);
        }
    }
    return err;
}

static void *cam_create(struct cam_class *gc, struct iom *iom, struct error_sink *errors)
{
    struct cam_graph *g;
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
    g->retries = 3;
    if (pthread_mutex_init(&g->mutex, 0) == 0) {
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
            io_log(module_name, LOG_ERROR, "Couldn't create status monitor thread (%d)", err);
            pthread_cond_destroy(&g->cond);
        }
        pthread_mutex_destroy(&g->mutex);
    }
    free(g);
    return 0;
}

static void cam_destroy(struct cam_graph *g)
{
    struct cam_class *gc;

    pthread_mutex_lock(&g->mutex);
    g->iom = 0;
    g->status.state = 0;
    pthread_cond_signal(&g->cond);
    pthread_mutex_unlock(&g->mutex);
    pthread_join(g->thread, 0);
    pthread_cond_destroy(&g->cond);
    if (g->current) {
        devctl(g->current->disc->fd, DCMD_CAM_CDROMPAUSE, 0, 0, 0);
        input_close(g->current);
    }
    if (g->next)
        input_close(g->next);
    pthread_mutex_destroy(&g->mutex);
    gc = g->gc;
    free(g);
    pthread_mutex_lock(&gc->mutex);
    gc->ngraphs--;
    pthread_mutex_unlock(&gc->mutex);
}

static int cam_set_transition(struct cam_graph *g, const iom_transition_t *transition)
{
    pthread_mutex_lock(&g->mutex);
    g->end = transition->length;
    pthread_cond_signal(&g->cond);
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

static int cam_get_transition(struct cam_graph *g, iom_transition_t *transition)
{
    transition->length = g->end;
    transition->type = 0;
    transition->spare = 0;
    return 0;
}

static int cam_get_buffering_status(struct cam_graph *g, unsigned *status)
{
    *status = 2;
    return 0;
}

static int cam_set_play_speed(struct cam_graph *g, int speed)
{
    int err = 0;

    if (speed > 100) {
        if (speed < 1500)
            speed = 1000;
    } else if (speed > -100)
        speed = 0;
    if (speed != g->status.speed) {
        struct cam_input *in = g->current;

        if (!in) {
            if (!speed)
                g->paused_speed = g->status.speed;
            g->status.speed = speed;
        } else if (in != g->next && speed && speed != g->paused_speed) {
            cam_error(g, IOM_ERROR_USAGE, "Can't change speed after the playing input has been detached");
            err = -1;
        } else if (!speed) {
            if (!(err = devctl(in->disc->fd, DCMD_CAM_CDROMPAUSE, 0, 0, 0))) {
                g->paused_speed = g->status.speed;
                g->status.state = IOM_PAUSED;
                g->status.speed = 0;
                iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
                pthread_cond_signal(&g->cond);
            }
        } else
            err = input_play(in, speed, g->time.cur);
    }
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static int cam_attach_input(struct cam_graph *g, const char *url, uint64_t trkid)
{
    struct cam_input *in;
    int err = -1;

    pthread_mutex_lock(&g->mutex);
    if (g->next)
        cam_error(g, IOM_ERROR_USAGE, "Already have an input");
    else if ((in = input_open(g, url, trkid))) {
        err = 0;
        g->next = in;
        if (!g->current) {
            input_started(in);
            if (g->status.speed < 0)
                g->time.cur = in->track.end - 8000;
            g->status.state = IOM_STOPPED;
            pthread_cond_signal(&g->cond);
            iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
        } else if (g->status.speed < 0)
            g->time.cur = in->track.end;
    }
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static int cam_set_time_notification(struct cam_graph *g, unsigned interval)
{
    pthread_mutex_lock(&g->mutex);
    g->interval = interval;
    pthread_cond_signal(&g->cond);
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

static int cam_get_time_notification(struct cam_graph *g, unsigned *interval)
{
    *interval = g->interval;
    return 0;
}

static int cam_detach_input(struct cam_graph *g)
{
    struct cam_input *in, *current;
    int err = -1;

    pthread_mutex_lock(&g->mutex);
    if (!(in = g->next))
        cam_error(g, IOM_ERROR_USAGE, "There's no input to detach");
    else if (in == (current = g->current)) {
        if (g->flags & EOF_PENDING) {
            g->flags &= ~EOF_PENDING;
            g->next = 0;
            err = 0;
        } else
            cam_error(g, IOM_ERROR_USAGE, "Can't detach input while playing");
    } else {
        input_close(in);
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

static int cam_get_capabilities(struct cam_graph *g)
{
    return 1;
}

static int cam_get_time(struct cam_graph *g, iom_time_t *t)
{
    int err = 0;

    pthread_mutex_lock(&g->mutex);
    if (!g->status.state) {
        cam_error(g, IOM_ERROR_USAGE, "Can't get time while there's no track");
        err = -1;
    } else
        *t = g->time;
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static int cam_get_status(struct cam_graph *g, iom_status_t *status)
{
    pthread_mutex_lock(&g->mutex);
    *status = g->status;
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

static int cam_stop(struct cam_graph *g)
{
    struct cam_input *in = g->current;

    pthread_mutex_lock(&g->mutex);
    if (in) {
        g->time.cur = g->last_time = 0;
        g->current = 0;
        g->status.state = IOM_STOPPED;
        g->flags &= ~EOF_PENDING;
        if (in == g->next)
            devctl(in->disc->fd, DCMD_CAM_CDROMPAUSE, 0, 0, 0);
        else {
            input_close(in);
            if (!g->next)
                g->status.state = 0;
        }
        iom_event_send(g->iom, IOM_EVENT_STATUS, &g->status, sizeof(g->status));
    }
    pthread_mutex_unlock(&g->mutex);
    return 0;
}

static int cam_seek_time(struct cam_graph *g, uint64_t trkid, uint64_t t)
{
    struct cam_input *in;
    int err = -1;

    pthread_mutex_lock(&g->mutex);
    if (!(in = g->next))
        cam_error(g, IOM_ERROR_USAGE, "Can't seek when there's no input");
    else if (trkid != in->trkid)
        cam_error(g, IOM_ERROR_TRACK_ID, "Can't seek to track ID %lld", trkid);
    else {
        struct cam_input *current = g->current;

        g->flags &= ~EOF_PENDING;
        if (current != in && current) {
            input_close(current);
            g->current = in;
            input_started(in);
        }
        if (g->status.state == IOM_PLAYING) {
            g->status.speed = 1000;
            err = input_play(in, 1000, t);
        } else
            err = 0;
        if (!err) {
            g->time.cur = t;
            pthread_cond_signal(&g->cond);
        }
    }
    pthread_mutex_unlock(&g->mutex);
    return err;
}

static int cam_play(struct cam_graph *g)
{
    struct cam_input *in;
    int err;

    if ((err = pthread_mutex_lock(&g->mutex)) == 0) {
        if (!g->current) {
            if (!(in = g->next)) {
                cam_error(g, IOM_ERROR_USAGE, "Can't start playing while there's no input track");
                err = -1;
            } else if ((err = input_play(in, g->status.speed, g->time.cur)) == 0)
                g->current = in;
            else
                cam_error(g, IOM_ERROR_STATE, "Play failed: %s", strerror(err));
        }
        pthread_mutex_unlock(&g->mutex);
    }
    return err;
}

static void *cam_init(struct module *m)
{
    const struct settings *s = m->settings;
    struct cam_class *gc;
    const char *v;
    long n;
    int err;

    if ((gc = malloc(sizeof(*gc)))) {
        gc->options = m->settings->options;
        gc->last_id = gc->ngraphs = 0;
        if ((v = option_get(s->defaults, "play-status-prio")) && (n = strtol(v, 0, 0)) > 0 && n < 0x7fffffff)
            gc->status_prio = n;
        else
            gc->status_prio = 12;
        if ((err = pthread_mutex_init(&gc->mutex, 0)) == 0)
            return gc;
        io_log(module_name, LOG_ERROR, "Couldn't initialize a mutex (%d)", err);
        free(gc);
    }
    return 0;
}

static void cam_cleanup(struct cam_class *gc)
{
    if (gc->ngraphs)
        io_log(module_name, LOG_ERROR, "cleanup() was called before all the graphs have been destroyed!");
    pthread_mutex_destroy(&gc->mutex);
    free(gc);
}

static const struct graph_class cam_graph_class;

static int cam_module_init(struct dll *dll, void *opts)
{
    return graph_register(dll, &cam_graph_class, opts);
}

static const struct output_funcs output = {
    cam_attach_output,
    cam_detach_output,
};

static const struct graph_funcs graph = {
    cam_create,
    cam_destroy,
    0,
    0,
    cam_attach_input,
    cam_detach_input,
    cam_get_capabilities,
    cam_play,
    cam_stop,
    cam_get_time,
    cam_get_status,
    cam_set_play_speed,
    0,
    cam_set_time_notification,
    cam_get_time_notification,
    cam_seek_time,
    cam_set_transition,
    cam_get_transition,
    0,
    0,
    0,
    cam_get_buffering_status,
};

static const struct graph_class cam_graph_class = {
    module_name,
    1,
    cam_init,
    cam_cleanup,
    &graph,
    &output,
};

const struct module_funcs cam_trackplayer = {
    cam_module_init,
};
