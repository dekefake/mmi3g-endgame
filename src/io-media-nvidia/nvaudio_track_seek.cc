/* asmtree-cflags: -O0 -fomit-frame-pointer */
/* asmtree-syms: __fpscr_values=0x0837a6b4 */
#include "nvaudio_line.h"

struct dbg {
    char pad[0x38];
    int verbose;
};

#define DBG ((volatile struct dbg *)0x08380734)
#define DBG_TIME ((long *)0x083807c4)

#define FOURCC(s) ((s)[0] << 24 | (s)[1] << 16 | (s)[2] << 8 | (s)[3])

#define TRACE(lvl, fmt, ...) \
    if (DBG->verbose > (lvl)) \
        printf(fmt, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), __VA_ARGS__); \
    else \
        DBG->verbose = DBG->verbose

struct nvm {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual int set_position_audio(long long t);
    virtual void v13();
    virtual int set_position_image(long long t);
    virtual int set_position_video(long long t);
};

struct nv_engine {
    virtual void init();
    virtual void shutdown();
    virtual int get_volume(float *v);
    virtual int set_volume(float v);
};

struct nv_event {
    int code;
    int x4;
    int x8;
    int xc;
};

struct render_mgr {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual int set_zoom_rect(int autoscale, int sx, int sy, int sw, int sh, int dx, int dy, int dw, int dh);
};

struct video_window {
    unsigned flags;
    unsigned src_x;
    unsigned src_y;
    unsigned src_w;
    unsigned src_h;
    int dst_x;
    int dst_y;
    int dst_w;
    int dst_h;
    int rest[4];
};

struct nv_node {
    int id;
    int x4;
    int x8;
    struct nv_node *next;
};

struct mixer_entry {
    int x0;
    int channel;
};

struct nv_io {
    long long x0;
};

struct nv_graph {
    char pad[20];
    struct nvm *audio;
    struct nvm *video;
    struct nvm *image;
    char pad2[72 - 32];
    int width;
    int height;
    float aspect;
};

struct trk_frame {
    int id;
    char text[256];
};

struct trk_meta {
    char *tags[16];
    unsigned short year;
    char rest[88 - 66];
};

struct trk_out {
    long long start;
    struct trk_meta *meta;
    char *cc;
    char *other;
};

struct video_info {
    short ar_x;
    short ar_y;
    int width;
    int height;
    int planes;
    int screen_w;
    int screen_h;
    int x18;
    int x1c;
    int mode;
};

struct video_status {
    int width;
    int height;
    short ar_x;
    short ar_y;
};

struct pos_info {
    int valid;
    char pad[28 - 4];
    long long start;
    unsigned long long len;
    unsigned long long pos;
    char pad2[60 - 52];
    int channel;
};

struct track_info {
    char pad[4];
    unsigned long long seek;
    char pad1[20 - 12];
    const char *next_path;
    char pad2[40 - 24];
    const char *path;
    unsigned flags;
    char rest[52 - 48];
};

struct nv_track {
    void *owner;
    char pad[20 - 4];
    char ptm_mutex[8];
    char file_mutex[8];
    char pad1[80 - 36];
    int count;
    char pad1a[88 - 84];
    union {
        unsigned long long id;
        struct nv_io io;
    };
    struct mixer_entry *entry;
    int x100;
    struct nv_node *nodes;
    char pad2[112 - 108];
    struct nv_graph *graph;
    char pad3[0x7c - 116];
    struct pos_info pos;
    struct track_info a;
    struct video_window window;
    char pad4[0x128 - 0x124];
    unsigned b_flags;
};

extern const char fmt_s[] __asm__("nvaudio_id3_fmt_s");
extern const char src_file[] __asm__("nvaudio_id3_src_file");
extern const char msg_ptm_mutex[] __asm__("a2dp_status_thread_gr_stop_mutex");
extern const char msg_file_mutex[] __asm__("nvaudio_on_ptm_gr_gr_mutex");
extern const char str_file[] __asm__("nvaudio_attach_input_file");
extern const char msg_nvidia_mutex[] __asm__("nvaudio_add_drive_nvidia_mutex");
extern char nvidia_mutex[] __asm__("nvidia_mutex");
extern struct render_mgr *render_mgr __asm__("render_mgr");

extern "C" {
long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int printf(const char *fmt, ...);
int strnicmp(const char *a, const char *b, unsigned n);
char *strrchr(const char *s, int c);
void free(void *p);
void *memset(void *d, int c, unsigned n);
}
int nv_lock(void *m, const char *name, const char *file, int line) __asm__("FUN_08062710");
int nv_unlock(void *m, const char *name) __asm__("FUN_08062830");
void nv_dev_event(struct nv_track *t, int code, const char *fmt, ...) __asm__("FUN_08056080");
int nv_failed(int r) __asm__("FUN_0804f7ec");
int nv_track_open_query(struct nv_track *t, const char *path, const char *query) __asm__("FUN_08051748");
int nv_mixer_lookup(struct nv_io *io, const char *path, struct mixer_entry **e) __asm__("FUN_0804edd4");
int nv_output_add(struct nv_io *io, const char *path, int *x) __asm__("FUN_0804cca8");
int nv_mixer_attach(struct nv_io *io, struct mixer_entry **e) __asm__("FUN_0804ef98");
void nv_output_remove(struct nv_io *io, int x) __asm__("FUN_0804cb68");
void nv_io_release(struct nv_io *io) __asm__("FUN_0804f240");
void nv_mixer_update(void) __asm__("FUN_0804e950");
nv_engine *nv_engine_get(void) __asm__("FUN_080a3400");
int nv_map_error(struct nv_track *t, int err) __asm__("FUN_08054744");
int nv_get_file_metadata(struct trk_meta *m, struct trk_frame *f, char *cc, const char *path) __asm__("FUN_080828e0");

int nv_track_seek(struct nv_track *t, unsigned long long id, unsigned long long to) __asm__("FUN_08060610");
int nv_track_open(struct nv_track *t, const char *path, int *out) __asm__("FUN_08060c14");
int nv_track_close_output(struct nv_track *t, int id) __asm__("FUN_08060fec");
void nv_track_get_volume(struct nv_track *t, int x, unsigned char *vol) __asm__("FUN_08061138");
int nv_track_video_status(struct nv_track *t, struct video_status *out, int report) __asm__("FUN_08061298");
void nv_track_get_video_status(struct nv_track *t, struct video_status *out) __asm__("FUN_08061550");
int nv_track_set_video(struct nv_track *t, struct video_window *w) __asm__("FUN_08061574");
int nv_track_video_info(struct nv_track *t, struct video_info *out) __asm__("FUN_080618bc");
int nv_track_load_info(struct nv_track *t, const char *path, struct trk_meta *m, struct trk_frame *f, char *cc) __asm__("FUN_08061afc");
struct trk_out *nv_track_get_info(struct nv_track *t, const char *path, struct trk_out *out, char **ext)
    __asm__("FUN_080620b4");

int nv_track_seek(struct nv_track *t, unsigned long long id, unsigned long long to)
{
    int r = 0;
    int ret = 0;
    long long st;

    TRACE(0, "%.8s  (( %d )) nVAudio_seek_time to %llu\n", to);
    if (t->id != id) {
        nv_dev_event(t, 22, "ID mismatch %llu VS prvided %llu", t->id, id);
        return -1;
    }
    nv_lock(t->file_mutex, msg_file_mutex, src_file, LINE(3042));
    if ((t->b_flags & 0x80000) == 0) {
        nv_dev_event(t, 0x50005, "Can not seek, no input");
        nv_unlock(t->file_mutex, msg_file_mutex);
        return -1;
    }
    t->a.seek = to;
    if (to <= t->pos.pos) {
        st = to * 90;
        t->pos.len = to;
        nv_unlock(t->file_mutex, msg_file_mutex);
        nv_lock(t->ptm_mutex, msg_ptm_mutex, src_file, LINE(3053));
        if (t->graph->video) {
            TRACE(0, "%.8s  (( %d )) m_spNvmFileVideo->SetPosition(signed_time); %lld -> %lld\n", to, st);
            r = t->graph->video->set_position_video(st);
        } else if (t->graph->audio) {
            TRACE(0, "%.8s  (( %d )) m_spNvmFileAudio->SetPosition(signed_time); %lld -> %lld\n", to, st);
            r = t->graph->audio->set_position_audio(st);
        } else if (t->graph->image) {
            TRACE(0, "%.8s  (( %d )) m_spCdda->SetPositionTrack(signed_time); %lld -> %lld\n", to, st);
            r = t->graph->image->set_position_image(st);
        }
        if (nv_failed(r)) {
            TRACE(0, "%.8s  (( %d )) Set position FAILED! Couldn't seek to %llu (track duration = %llu\n)", to, t->pos.pos);
            nv_dev_event(t, 0x50005, "Can not seek to %llu in track of duration %llu", to, t->pos.pos);
            ret = -1;
        }
        nv_lock(t->file_mutex, msg_file_mutex, src_file, LINE(3071));
        t->a.flags &= ~16;
        nv_unlock(t->file_mutex, msg_file_mutex);
        nv_unlock(t->ptm_mutex, msg_ptm_mutex);
    } else {
        nv_unlock(t->file_mutex, msg_file_mutex);
        TRACE(0, "%.8s  (( %d )) Set position FAILED! Couldn't seek to %llu (track duration = %llu)\n", to, t->pos.pos);
        nv_dev_event(t, 0x50005, "Can not seek to %llu in track of duration %llu", to, t->pos.pos);
        ret = -1;
    }
    TRACE(0, fmt_s, "/nVaudio_seek_time");
    return ret;
}

int nv_track_open(struct nv_track *t, const char *path, int *out)
{
    struct mixer_entry *entry;
    int x;
    int err;
    char *q;

    TRACE(0, fmt_s, "nVAudio_attach_output");
    err = 0x80002;
    if (strnicmp(path, str_file, 5) == 0) {
        path += 5;
        while (*path && path[1] == '/')
            path++;
        if ((q = strrchr(path, '?')) != 0 && q != path)
            return nv_track_open_query(t, path, ++q);
        nv_dev_event(t, 0x10003, "Attach_output to file: unsupported or missing mimetype.");
    }
    if ((err = nv_mixer_lookup(&t->io, path, &entry)) == 0) {
        t->pos.channel = entry->channel;
        TRACE(0, "%.8s  (( %d )) mixer channel lookup returned   %d.\n", t->entry->channel);
        *out = 0;
        TRACE(0, fmt_s, "/nVAudio_attach_output");
        return 0;
    }
    if ((*out = nv_output_add(&t->io, path, &x)) > 0) {
        if (t->entry || nv_mixer_attach(&t->io, &entry) == 0) {
            t->pos.channel = t->entry->channel;
            TRACE(0, fmt_s, "/nVAudio_attach_output succeeded");
            return 0;
        }
        nv_output_remove(&t->io, x);
        nv_dev_event(t, err, "No mixer input channels available.");
    } else {
        TRACE(0, "%.8s  (( %d )) nv_output_add returned %d\n", *out);
        nv_dev_event(t, err, "Mixer entry for %s: %s.", path, *out == -1 ? "Not found" : "Already in use");
    }
    TRACE(0, fmt_s, "/nVAudio_attach_output failed");
    return -1;
}

int nv_track_close_output(struct nv_track *t, int id)
{
    struct nv_node *n;
    struct nv_node **pp = &t->nodes;
    int found = 0;

    TRACE(0, fmt_s, "nVAudio_detach_output");
    if (id == 0) {
        nv_io_release(&t->io);
        found = 1;
    } else {
        while ((n = *pp) != 0) {
            if (n->id == id) {
                *pp = n->next;
                free(n);
                found = 1;
            } else {
                pp = &n->next;
            }
        }
    }
    if (found && t->count == 4)
        nv_mixer_update();
    TRACE(0, fmt_s, "/nVAudio_detach_output");
    return 0;
}

void nv_track_get_volume(struct nv_track *t, int x, unsigned char *vol)
{
    int r;
    float v;
    nv_engine *e;

    TRACE(0, fmt_s, "nVAudio_get_volume");
    nv_lock(nvidia_mutex, msg_nvidia_mutex, src_file, LINE(3168));
    e = nv_engine_get();
    r = e->get_volume(&v);
    *vol = v * 100.0f;
    nv_unlock(nvidia_mutex, msg_nvidia_mutex);
    TRACE(0, fmt_s, "/nVAudio_get_volume");
    nv_map_error(t, r);
}

int nv_track_video_status(struct nv_track *t, struct video_status *out, int report)
{
    struct nv_event ev;

    TRACE(0, fmt_s, "nV_get_video_status");
    if (t->count <= 1) {
        if (report) {
            memset(&ev, 0, 16);
            nv_dev_event(t, 0x20002, "Graph must be playing to have a video status.");
        }
        TRACE(0, fmt_s, "not playing");
        return 1;
    }
    out->width = t->graph->width;
    out->height = t->graph->height;
    if (t->graph->aspect > 2.0) {
        out->ar_x = 235;
        out->ar_y = 100;
    } else if (t->graph->aspect > 1.7) {
        out->ar_x = 16;
        out->ar_y = 9;
    } else if (t->graph->aspect > 1.6) {
        out->ar_x = 166;
        out->ar_y = 100;
    } else if (t->graph->aspect > 1.3) {
        out->ar_x = 4;
        out->ar_y = 3;
    } else {
        out->ar_x = t->graph->width;
        out->ar_y = t->graph->height;
    }
    TRACE(0, fmt_s, "/nV_get_video_status");
    return 0;
}

void nv_track_get_video_status(struct nv_track *t, struct video_status *out)
{
    nv_track_video_status(t, out, 1);
}

int nv_track_set_video(struct nv_track *t, struct video_window *w)
{
    int r;

    TRACE(0, fmt_s, "set_video_properties() called.");
    t->window = *w;
    TRACE(0, "%.8s  (( %d )) auto scale = %d -- setting rects (%d,%d),(%d,%d) -> (%d,%d),(%d,%d)\n", w->flags & 1, w->src_x, w->src_y, w->src_w, w->src_h, w->dst_x, w->dst_y, w->dst_w,
          w->dst_h);
    if (!(w->flags & 1) && (w->src_w <= w->src_x || w->src_h <= w->src_y)) {
        TRACE(0, "%.8s  (( %d )) Bad scale requested %d %d, %d %d\n", w->src_x, w->src_y, w->src_w, w->src_h);
        TRACE(0, fmt_s, "Reverting to auto-scale");
        w->flags |= 1;
    }
    r = render_mgr->set_zoom_rect(w->flags & 1, w->src_x, w->src_y, w->src_w, w->src_h, w->dst_x, w->dst_y, w->dst_w,
                                  w->dst_h);
    if (nv_failed(r)) {
        TRACE(0, fmt_s, "pRenderManager->SetCustomVideoZoomRect FAILED");
    }
    TRACE(0, fmt_s, "/set_video_properties()");
    return 0;
}

int nv_track_video_info(struct nv_track *t, struct video_info *out)
{
    TRACE(0, fmt_s, "nV_get_video_info/");
    if (t->count != 4) {
        TRACE(0, fmt_s, "not playing");
        return 1;
    }
    out->width = t->graph->width;
    out->height = t->graph->height;
    out->planes = 2;
    if (t->graph->aspect > 2.0) {
        out->ar_x = 235;
        out->ar_y = 100;
    } else if (t->graph->aspect > 1.7) {
        out->ar_x = 16;
        out->ar_y = 9;
    } else if (t->graph->aspect > 1.6) {
        out->ar_x = 166;
        out->ar_y = 100;
    } else if (t->graph->aspect > 1.3) {
        out->ar_x = 4;
        out->ar_y = 3;
    } else {
        out->ar_x = t->graph->width;
        out->ar_y = t->graph->height;
    }
    out->screen_w = 800;
    out->screen_h = 480;
    out->mode = (t->window.flags & 1) ? 23 : 7;
    return 0;
}

int nv_track_load_info(struct nv_track *t, const char *path, struct trk_meta *m, struct trk_frame *f, char *cc)
{
    char buf[32];
    int ret = -1;
    int i;

    TRACE(0, fmt_s, "<load_trkinfo>");
    memset(buf, 0, 32);
    memset(f, 0, 1560);
    nv_lock(t->file_mutex, msg_file_mutex, src_file, LINE(3301));
    memset(m, 0, 88);
    TRACE(0, fmt_s, "metadata cleared");
    if (nv_get_file_metadata(m, f, cc, path) != -1) {
        ret = 0;
        t->b_flags |= 0x4000;
        for (i = 0; i <= 5; i++) {
            if (f[i].id == FOURCC("TXT1") || f[i].id == FOURCC("UTF8") || f[i].id == FOURCC("TXT0")) {
                m->tags[i] = f[i].text;
                TRACE(0, "%.8s  (( %d )) META: %s\n", m->tags[i]);
            } else {
                TRACE(0, "%.8s  (( %d )) Meta string %d is NULL\n", i);
                TRACE(0, "%.8s  (( %d )) info string is (%s)\n", f[i].text ? f[i].text : "NULL");
            }
        }
        TRACE(0, "%.8s  (( %d )) release year %d\n", m->year);
    } else {
        TRACE(0, fmt_s, "getfilemetadata reports failure!!!!!!!!!!!!!!!!!!!!!!!!!!!!!! !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!! !!!!!!!!!!!!!!!!!!!!!!");
        t->b_flags |= 0x100000;
    }
    TRACE(0, "%.8s  (( %d )) CODEC 4CC reported as (%d,%d,%d,%d) %c%c%c%c ", cc[0], cc[1], cc[2], cc[3], cc[0], cc[1], cc[2], cc[3]);
    TRACE(0, "%.8s  (( %d )) </load_trkinfo> %s\n", ret == -1 ? "FAILED" : "SUCCEEDED");
    nv_unlock(t->file_mutex, msg_file_mutex);
    return ret;
}

struct trk_out *nv_track_get_info(struct nv_track *t, const char *path, struct trk_out *out, char **ext)
{
    char *cc;
    char *other;
    struct trk_meta *meta;
    struct trk_frame *frames;
    int i;
    int flag;

    TRACE(0, fmt_s, "<get_trkinfo>");
    nv_lock(t->file_mutex, msg_file_mutex, src_file, LINE(3342));
    if (path) {
        flag = 0;
        frames = (struct trk_frame *)((char *)t + 0x868);
        meta = (struct trk_meta *)((char *)t + 0x810);
        cc = (char *)t + 0xe80;
        other = (char *)t + 0xec0;
        out->start = 0;
    } else if ((path = t->a.path) != 0 || (path = t->a.next_path) != 0) {
        if ((t->b_flags | t->a.flags) & 0x100000) {
            nv_unlock(t->file_mutex, msg_file_mutex);
            return 0;
        }
        flag = (t->b_flags | t->a.flags) & 0x4000;
        frames = (struct trk_frame *)((char *)t + 0x184);
        meta = (struct trk_meta *)((char *)t + 0x12c);
        cc = (char *)t + 0x7a0;
        other = (char *)t + 0x7e0;
        out->start = t->pos.start;
    } else {
        nv_dev_event(t, 0x20002, "get_trkinfo:  no input and no URL specified.");
        nv_unlock(t->file_mutex, msg_file_mutex);
        return 0;
    }
    if (flag || nv_track_load_info(t, path, meta, frames, cc) == 0) {
        for (i = 0; i <= 5; i++) {
            if (frames[i].id == FOURCC("TXT1") || frames[i].id == FOURCC("UTF8") || frames[i].id == FOURCC("TXT0")) {
                meta->tags[i] = frames[i].text;
            } else {
                meta->tags[i] = 0;
                ext[i] = frames[i].text;
            }
        }
        out->meta = meta;
        out->cc = cc;
        out->other = other;
        TRACE(0, fmt_s, "</get_trkinfo>");
        return out;
    }
    nv_unlock(t->file_mutex, msg_file_mutex);
    TRACE(0, fmt_s, "</get_trkinfo> failed");
    return 0;
}
