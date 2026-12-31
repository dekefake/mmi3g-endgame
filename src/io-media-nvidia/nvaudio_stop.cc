/* asmtree-cflags: -O0 -fomit-frame-pointer */
#include "nvaudio_line.h"

struct dbg {
    char pad[0x38];
    int verbose;
};

#define DBG ((volatile struct dbg *)0x08380734)
#define DBG_TIME ((long *)0x083807c4)

#define TRACE(lvl, fmt, ...) \
    if (DBG->verbose > (lvl)) \
        printf(fmt, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), __VA_ARGS__); \
    else \
        DBG->verbose = DBG->verbose

struct CAudioEncoder {
    virtual ~CAudioEncoder();
};

struct nvm_video {
    virtual void v0();
    virtual int Release();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Close();
};

struct nvm_audio {
    virtual void v0();
    virtual int Release();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Close();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual int PlayStop();
};

struct nvm_cdda {
    virtual void v0();
    virtual int Release();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Close();
};

struct nv_graph {
    char pad[16];
    CAudioEncoder *ripper;
    nvm_audio *audio;
    nvm_video *video;
    nvm_cdda *cdda;
};

struct nv_src {
    char pad[8];
    int state;
};

struct mixer_io {
    long long ptm;
};

struct pos_info {
    int valid;
    char pad[20 - 4];
    int speed;
    int next_speed;
    long long start;
    unsigned long long len;
    unsigned long long pos;
    char rest[64 - 52];
};

struct track_info {
    char pad[4];
    long long x4;
    unsigned long long x12;
    char *next_path;
    char pad2[44 - 24];
    unsigned flags;
    char rest[64 - 48];
};

struct nv_track {
    void *owner;
    struct nv_src *src;
    char pad0[12 - 8];
    void *mm;
    char pad1[20 - 16];
    char stop_mutex[8];
    char gr_mutex[8];
    char event_mutex[8];
    char pad2[60 - 44];
    char cond[8];
    int copy_thread;
    int thread;
    int api_thread;
    int count;
    char pad3[88 - 84];
    struct mixer_io io;
    char pad4[100 - 96];
    unsigned state;
    char pad5[112 - 104];
    struct nv_graph *graph;
    char pad6[124 - 116];
    struct pos_info pos;
    struct track_info a;
    struct track_info b;
};

extern const char fmt_s[] __asm__("nvaudio_id3_fmt_s");
extern const char src_file[] __asm__("nvaudio_id3_src_file");
extern const char msg_event_mutex[] __asm__("nvaudio_emit_status_gr_event_mutex");
extern const char msg_gr_mutex[] __asm__("nvaudio_on_ptm_gr_gr_mutex");


extern "C" {
long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int printf(const char *fmt, ...);
int pthread_join(int t, void **v);
int pthread_create(int *t, const void *attr, void *(*fn)(void *), void *arg);
int pthread_cond_signal(void *c);
int MmStop(void *mm);
}
int nv_lock(void *m, const char *name, const char *file, int line) __asm__("FUN_08062710");
int nv_unlock(void *m, const char *name) __asm__("FUN_08062830");
int nv_wait(void *c, const char *cname, void *m, const char *mname) __asm__("FUN_08062924");
void nv_io_disable(struct mixer_io *io, int update) __asm__("FUN_0804c878");
void nv_emit(void *owner, int what, void *data, int len) __asm__("FUN_0807b580");
void nvaudio_emit_status(struct nv_track *t) __asm__("FUN_08050a24");
void nv_track_term(struct nv_track *t) __asm__("FUN_0805d1e0");
void nv_tracks_update(void) __asm__("FUN_08056448");
void nv_encoder_stop(CAudioEncoder *e) __asm__("FUN_08052b44");
void *nv_track_restart(void *arg) __asm__("FUN_08050b6c");

int nvAudio_stop(struct nv_track *gr, int api) __asm__("FUN_0805b6d0");

int nvAudio_stop(struct nv_track *gr, int api)
{
    int hr;
    int stopped = 0;
    struct nv_src *src = gr->src;
    int tid;

    TRACE(0, fmt_s, "nvAudio_stop... pre");
    nv_lock(gr->gr_mutex, msg_gr_mutex, src_file, LINE(2242));
    gr->a.flags |= 0x40000;
    if (!api && !(gr->a.flags & 0x2000) && !(gr->state & 2) && gr->pos.valid) {
        if (gr->pos.speed < 0) {
            if (gr->a.x12 != 0) {
                gr->pos.len = 0;
                nv_emit(gr->owner, 2, &gr->pos.start, 32);
            }
        } else {
            if (gr->a.x12 < gr->pos.pos)
                gr->pos.len = gr->pos.pos;
            nv_emit(gr->owner, 2, &gr->pos.start, 32);
        }
    }
    if (api)
        TRACE(0, fmt_s, "user triggered (indirectly?) STOP");
    TRACE(0, fmt_s, "disabling audio route");
    nv_io_disable(&gr->io, 1);
    if (!(gr->a.flags & 96) && (api || (gr->b.flags & 0x200)))
        nv_track_term(gr);
    TRACE(0, fmt_s, "nvAudio_stop");
    if (gr->a.flags & 128) {
        TRACE(0, fmt_s, "terminating copier");
        gr->a.flags &= ~0x100;
        nv_unlock(gr->gr_mutex, msg_gr_mutex);
        if (gr->copy_thread != -1) {
            TRACE(0, "%.8s  (( %d )) joining copier thread %d\n", tid = gr->copy_thread);
            pthread_join(gr->copy_thread, 0);
            TRACE(0, "%.8s  (( %d )) copy thread %d join completed\n", tid);
        } else {
            TRACE(0, fmt_s, "copy thread self cleaned");
        }
        gr->a.flags &= ~0x40000;
        return 0;
    }
    if (src->state == 2 && api && gr->mm) {
        MmStop(gr->mm);
        gr->a.flags &= ~0x1000;
        gr->b.flags &= ~0x1000;
        stopped = 1;
    }
    nv_unlock(gr->gr_mutex, msg_gr_mutex);
    if (gr->graph->video) {
        TRACE(0, fmt_s, "m_spNvmFileVideo->Close()");
        hr = gr->graph->video->Close();
        TRACE(0, fmt_s, "\tm_spNvmFileVideo->Release()");
        gr->graph->video->Release();
        gr->graph->video = 0;
        stopped = 1;
    } else if (gr->graph->audio) {
        TRACE(0, fmt_s, "\tm_spNvmFileAudio->PlayStop();");
        hr = gr->graph->audio->PlayStop();
        TRACE(0, fmt_s, "\tm_spNvmFileAudio->Close();");
        hr = gr->graph->audio->Close();
        TRACE(0, fmt_s, "\tm_spNvmFileAudio->Release()");
        gr->graph->audio->Release();
        gr->graph->audio = 0;
        stopped = 1;
    } else if (gr->graph->cdda) {
        nv_tracks_update();
        TRACE(0, fmt_s, "\tm_spCdda->Close();");
        hr = gr->graph->cdda->Close();
        TRACE(0, fmt_s, "\tm_spCdda->Release()");
        gr->graph->cdda->Release();
        gr->graph->cdda = 0;
        stopped = 1;
    }
    if (gr->graph->ripper && (gr->a.flags & 96)) {
        if (api) {
            if (!(gr->a.flags & 0x800)) {
                TRACE(0, fmt_s, "API: Stop issued");
                nv_lock(gr->event_mutex, msg_event_mutex, src_file, LINE(2333));
                gr->a.flags |= 0x800;
                while (!(gr->a.flags & 0x400))
                    nv_wait(gr->cond, "&gr->cond", gr->event_mutex, msg_event_mutex);
                gr->a.flags &= ~0x400;
                nv_unlock(gr->event_mutex, msg_event_mutex);
            }
            TRACE(0, fmt_s, "Encoder graph STOPPED");
            return 0;
        }
        TRACE(0, fmt_s, "shutting down ripper");
        nv_encoder_stop(gr->graph->ripper);
        TRACE(0, fmt_s, "ripper stopped");
        delete gr->graph->ripper;
        gr->graph->ripper = 0;
        stopped = 1;
    }
    TRACE(0, fmt_s, "audio closed ok.");
    nv_lock(gr->gr_mutex, msg_gr_mutex, src_file, LINE(2352));
    if (stopped && !(gr->b.flags & 0x200) && !api && gr->a.next_path) {
        gr->pos.speed = gr->pos.next_speed;
        gr->b.flags |= 8;
        pthread_create(&gr->api_thread, 0, nv_track_restart, gr);
        TRACE(0, fmt_s, "// NO TRANSITION THROUGH THE STOPPED STATE");
    } else {
        gr->b.flags &= ~8;
        gr->count = 1;
        TRACE(0, fmt_s, "NOT sending EV_TRACK because:");
        TRACE(0, "%.8s  (( %d )) \tStop was a no-op  : %s\n", stopped ? "NO" : "YES");
        TRACE(0, "%.8s  (( %d )) \tIS_DESTROYING  : %s\n", (gr->b.flags & 0x200) ? "YES" : "NO");
        TRACE(0, "%.8s  (( %d )) \tAPI called stop: %s\n", api ? "YES" : "no");
        TRACE(0, "%.8s  (( %d )) \tInput url is NULL: %s\n", gr->a.next_path ? "NO" : "YES");
        if (!(gr->a.flags & 0x2000) && !(gr->state & 2)) {
            if (!api) {
                if ((gr->a.flags & 0x18200) == 0x8000) {
                    TRACE(0, fmt_s, "Sending FINISHED event");
                    nv_emit(gr->owner, 5, 0, 0);
                    gr->a.flags |= 0x10000;
                }
                if (!(gr->a.flags & 2)) {
                    TRACE(0, fmt_s, "Emitting EOF : EOF             EOF            EOF           EOF          EOF          EOF");
                    nv_emit(gr->owner, 1, &gr->pos.start, 8);
                    gr->a.flags |= 2;
                }
            }
            nvaudio_emit_status(gr);
        }
        if (!(gr->b.flags & 0x80000)) {
            gr->count = 0;
            nvaudio_emit_status(gr);
        }
        if ((gr->a.flags & 96) && !api) {
            TRACE(0, fmt_s, "release api thread if any");
            gr->a.flags |= 0x400;
            pthread_cond_signal(gr->cond);
        }
    }
    if (!(gr->state & 2))
        gr->a.x4 = 0;
    gr->a.flags &= ~0x40000;
    nv_unlock(gr->gr_mutex, msg_gr_mutex);
    TRACE(0, fmt_s, "/nvAudio_stop");
    return 0;
}
