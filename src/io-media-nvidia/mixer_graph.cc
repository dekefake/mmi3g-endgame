/* asmtree-cflags: -O0 -fomit-frame-pointer */
struct dbg {
    char pad[0x38];
    int verbose;
};

#define DBG ((volatile struct dbg *)0x08380734)
#define NV ((struct dbg *)0x08380734)
#define DBG_TIME ((long *)0x08380798)

struct mixer_io {
    int x0;
    int x4;
    void *in;
    unsigned flags;
    void *outputs;
    int enabled;
    int x18;
};

struct mixer_cls {
    int seq;
    int count;
    char mutex[8];
};

struct mixer_graph {
    void *owner;
    struct mixer_cls *cls;
    void *x8;
    int state;
    struct mixer_io io;
    int id;
    char pad[0x48 - 0x30];
    char *dev;
    unsigned flags;
    int route;
};

struct mixer_output;

struct nv_route {
    int x0;
    int id;
};

struct graph_err {
    int code;
    int a;
    int b;
    int c;
};

struct dll_cfg {
    int x0;
    void *config;
};

struct nv_engine {
    virtual void init();
    virtual void shutdown();
};

struct nv_trace;

extern const char fmt_s[] __asm__("mixer_dsp_gate_fmt_s");
extern const char src_file[] __asm__("mixer_dsp_gate_src_file");
extern const char key_verbose[] __asm__("mixer_set_resource_verbose");

extern const char str_output[] __asm__("mixer_graph_output");
extern const char s_nvidia_mutex[] __asm__("maudio_encoder_nvidia_mutex");
extern char nvidia_mutex[] __asm__("nvidia_mutex");

extern const char msg_init_in[] = "mixer_init: IN";
extern const char msg_built[] = "\n\nio-media-nvidia built: %s %s  against %s\n\n";
#ifdef OLD_NVAUDIO
extern const char build_date[] = "Jan 12 2009";
extern const char build_time[] = "11:05:21";
#else
extern const char build_date[] = "Mar  4 2009";
extern const char build_time[] = "16:48:41";
#endif
extern const char build_tree[] = "Official Tree";
extern const char msg_verbose[] = "nv_global.verbose = %d\n\n";
extern const char msg_routes_init[] = "routes_init";
extern const char msg_engine_init[] = "mixer->init()";
extern const char msg_trace_level[] = "NvTRACELEVEL set to 3 Level INFO)";
extern const char msg_init_end[] = "/mixer_init";
extern const char msg_init_failed[] = "mixer_init FAILED: OUT";
extern const char msg_cleanup[] = "/mixer_cleanup";
extern const char msg_cl_mutex[] = "&cl->mutex";
extern const char msg_cleanup_busy[] = "\tAudio Mixer graph's cleanup() was called before all the graphs have been destroyed!";
extern const char msg_create[] = "mixer_create";
extern const char msg_create_end[] = "/mixer_create";
extern const char msg_create_ok[] = "\t\tmixer_access (MIXER_ATTACH);";
extern const char msg_destroy[] = "%.8s  (( %d )) Destroying mixer graph #%u\n";
extern const char msg_destroy_end[] = "/Destroying mixer graph";
extern const char msg_set_device[] = "mixer_set_file";
extern const char msg_set_device_busy[] = "Only one encoder target supported at a time.";
extern const char msg_dev_copied[] = "%.8s  (( %d )) \tattaching output to mixer:DSPOUT_PCI1_RIPPER\n";
extern const char msg_output_added[] = "auto acquiring input channel...";
extern const char str_sbc[] = "SBC";
extern const char msg_route[] = "%.8s  (( %d )) input channel id == %d\n";
extern const char msg_set_device_end[] = "/mixer_set_file";
extern const char msg_set_device_failed[] = "attach output failed";
extern const char msg_set_device_cleanup[] = "nVAudio_set_file: OUT";
extern const char msg_mixer_set_device[] = "mixer_attach_output: IN";
extern const char msg_mixer_dev[] = "%.8s  (( %d )) \tattaching %s\n";
extern const char str_a2dp[] = "file:";
extern const char msg_bad_a2dp[] = "Attach_output to file: unsupported or missing mimetype.";
extern const char msg_no_output[] = "attach mixer output failed";
extern const char msg_mixer_set_device_end[] = "mixer_attach_output: OUT";
extern const char msg_output_id[] = "%.8s  (( %d )) attached mixer output, id == %d\n";
extern const char msg_mixer_set_device_ok[] = "/mixer_attach_output: OUT";

extern "C" {
int strnicmp(const char *a, const char *b, unsigned n);
char *strrchr(const char *s, int c);
char *strdup(const char *s);
int stricmp(const char *a, const char *b);
int *__get_errno_ptr(void) __attribute__((__const__));
long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int printf(const char *fmt, ...);
void *malloc(unsigned n);
void free(void *p);
void *memset(void *s, int c, unsigned n);
int atoi(const char *s);
int pthread_mutex_init(void *m, void *attr);
int pthread_mutex_destroy(void *m);
}
int mutex_lock_dbg(void *m, const char *name, const char *file, int line) __asm__("FUN_0804f3c0");
int mutex_unlock_dbg(void *m, const char *name) __asm__("FUN_0804f4e0");
const char *config_get(void *config, const char *key) __asm__("FUN_080781c0");
void nv_route_init(void) __asm__("FUN_0804cfac");
nv_engine *nv_engine_get(void) __asm__("FUN_080a3400");
nv_trace *nv_trace_get(void) __asm__("FUN_0804f834");
void nv_trace_set_level(nv_trace *t, int level) __asm__("FUN_0804f874");
int nv_io_register(struct mixer_io *io, int flag) __asm__("FUN_0804c4fc");
void nv_io_deregister(struct mixer_io *io) __asm__("FUN_0804ca04");
void nv_graph_stop(struct mixer_graph *g) __asm__("FUN_0804e130");
void graph_error(void *h, struct graph_err *e, const char *msg) __asm__("FUN_0807c5e0");
int nv_output_add(struct mixer_io *io, const char *name, struct mixer_output **out) __asm__("FUN_0804cca8");
void nv_output_remove(struct mixer_io *io, struct mixer_output *o) __asm__("FUN_0804cb68");
int nv_route_alloc(struct mixer_io *io, struct nv_route **rt) __asm__("FUN_0804ef98");
int mixer_graph_set_device(struct mixer_graph *g, const char *dev, const char *type) __asm__("FUN_0804d810");
int mixer_set_device(struct mixer_graph *g, const char *dev, int *out) __asm__("FUN_0804dc34");

struct mixer_cls *mixer_init(struct dll_cfg *cfg) __asm__("FUN_0804d034");
void mixer_cleanup(struct mixer_cls *cl) __asm__("FUN_0804d33c");
struct mixer_graph *mixer_graph_create(struct mixer_cls *cl, void *owner, void *x8) __asm__("FUN_0804d4c0");
void mixer_graph_destroy(struct mixer_graph *g) __asm__("FUN_0804d6d8");

struct mixer_cls *mixer_init(struct dll_cfg *cfg)
{
    struct mixer_cls *cl;
    int r;
    void *config;
    const char *s;
    nv_engine *e;

    if (DBG->verbose > 0)
        printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_init_in);
    else
        DBG->verbose = DBG->verbose;
    cl = (struct mixer_cls *)malloc(16);
    if (cl != 0) {
        config = cfg->config;
        printf(msg_built, build_date, build_time, build_tree);
        s = config_get(config, key_verbose);
        if (s != 0)
            NV->verbose = atoi(s);
        printf(msg_verbose, NV->verbose);
        r = pthread_mutex_init(cl->mutex, 0);
        if (r == 0) {
            cl->seq = cl->count = 0;
            if (DBG->verbose > 0)
                printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_routes_init);
            else
                DBG->verbose = DBG->verbose;
            nv_route_init();
            e = nv_engine_get();
            if (DBG->verbose > 0)
                printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_engine_init);
            else
                DBG->verbose = DBG->verbose;
            e->init();
            if (DBG->verbose > 0)
                printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_trace_level);
            else
                DBG->verbose = DBG->verbose;
            nv_trace_set_level(nv_trace_get(), 3);
            if (DBG->verbose > 0)
                printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_init_end);
            else
                DBG->verbose = DBG->verbose;
            return cl;
        }
        printf(msg_verbose, NV->verbose);
        free(cl);
    }
    if (DBG->verbose > 0)
        printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_init_failed);
    else
        DBG->verbose = DBG->verbose;
    return 0;
}

void mixer_cleanup(struct mixer_cls *cl)
{
    nv_engine *e;

    if (DBG->verbose > 0)
        printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_cleanup);
    else
        DBG->verbose = DBG->verbose;
    mutex_lock_dbg(cl->mutex, msg_cl_mutex, src_file, 643);
    if (cl->count) {
        if (DBG->verbose > 0)
            printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_cleanup_busy);
        else
            DBG->verbose = DBG->verbose;
    }
    e = nv_engine_get();
    e->shutdown();
    mutex_unlock_dbg(cl->mutex, msg_cl_mutex);
    pthread_mutex_destroy(cl->mutex);
    free(cl);
    if (DBG->verbose > 0)
        printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_cleanup);
    else
        DBG->verbose = DBG->verbose;
}

struct mixer_graph *mixer_graph_create(struct mixer_cls *cl, void *owner, void *x8)
{
    struct mixer_graph *g;

    if (DBG->verbose > 0)
        printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_create);
    else
        DBG->verbose = DBG->verbose;
    g = (struct mixer_graph *)malloc(88);
    if (g != 0) {
        memset(g, 0, 88);
        g->owner = owner;
        g->cls = cl;
        g->x8 = x8;
        if (nv_io_register(&g->io, 0) != 0) {
            free(g);
            if (DBG->verbose > 0)
                printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_create_end);
            else
                DBG->verbose = DBG->verbose;
            return 0;
        }
        if (DBG->verbose > 0)
            printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_create_ok);
        else
            DBG->verbose = DBG->verbose;
        mutex_lock_dbg(cl->mutex, msg_cl_mutex, src_file, 668);
        g->id = ++cl->seq;
        cl->count++;
        mutex_unlock_dbg(cl->mutex, msg_cl_mutex);
    }
    if (DBG->verbose > 0)
        printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_create_end);
    else
        DBG->verbose = DBG->verbose;
    return g;
}

void mixer_graph_destroy(struct mixer_graph *g)
{
    struct mixer_cls *cl = g->cls;

    if (DBG->verbose > 0)
        printf(msg_destroy, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), g->id);
    else
        DBG->verbose = DBG->verbose;
    mutex_lock_dbg(cl->mutex, msg_cl_mutex, src_file, 680);
    if (g->state == 4)
        nv_graph_stop(g);
    nv_io_deregister(&g->io);
    free(g);
    mutex_unlock_dbg(cl->mutex, msg_cl_mutex);
    if (DBG->verbose > 0)
        printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_destroy_end);
    else
        DBG->verbose = DBG->verbose;
}

int mixer_graph_set_device(struct mixer_graph *g, const char *dev, const char *type)
{
    struct mixer_output *out;
    struct nv_route *rt;
    struct graph_err e;

    if (DBG->verbose > 0)
        printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_set_device);
    else
        DBG->verbose = DBG->verbose;
    if (g->flags & 0x60) {
        e.code = 0x80002;
        graph_error(g->x8, &e, msg_set_device_busy);
        return -1;
    }
    mutex_lock_dbg(nvidia_mutex, s_nvidia_mutex, src_file, 704);
    if ((g->dev = strdup(dev)) != 0) {
        if (DBG->verbose > 0)
            printf(msg_dev_copied, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self());
        else
            DBG->verbose = DBG->verbose;
        if (nv_output_add(&g->io, str_output, &out) != -1) {
            if (DBG->verbose > 0)
                printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_output_added);
            else
                DBG->verbose = DBG->verbose;
            if (nv_route_alloc(&g->io, &rt) == 0) {
                if (stricmp(type, str_sbc) == 0)
                    g->flags |= 0x40;
                else
                    g->flags |= 0x20;
                g->route = rt->id;
                if (DBG->verbose > 0)
                    printf(msg_route, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), g->route);
                else
                    DBG->verbose = DBG->verbose;
                mutex_unlock_dbg(nvidia_mutex, s_nvidia_mutex);
                if (DBG->verbose > 0)
                    printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_set_device_end);
                else
                    DBG->verbose = DBG->verbose;
                return 0;
            }
            nv_output_remove(&g->io, out);
        }
        free(g->dev);
        g->dev = 0;
    }
    if (DBG->verbose > 0)
        printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_set_device_failed);
    else
        DBG->verbose = DBG->verbose;
    if (DBG->verbose > 0)
        printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_set_device_cleanup);
    else
        DBG->verbose = DBG->verbose;
    mutex_unlock_dbg(nvidia_mutex, s_nvidia_mutex);
    if (DBG->verbose > 0)
        printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_set_device_end);
    else
        DBG->verbose = DBG->verbose;
    return *__get_errno_ptr();
}

int mixer_set_device(struct mixer_graph *g, const char *dev, int *out)
{
    struct mixer_cls *cl = g->cls;
    struct graph_err e;
    char *q;

    if (DBG->verbose > 0)
        printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_mixer_set_device);
    else
        DBG->verbose = DBG->verbose;
    mutex_lock_dbg(cl->mutex, msg_cl_mutex, src_file, 739);
    if (DBG->verbose > 0)
        printf(msg_mixer_dev, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), dev);
    else
        DBG->verbose = DBG->verbose;
    memset(&e, 0, 16);
    e.code = 0x80002;
    if (strnicmp(dev, str_a2dp, 5) == 0) {
        dev += 5;
        while (*dev && dev[1] == '/')
            dev++;
        q = strrchr(dev, '?');
        if (q && q != dev)
            return mixer_graph_set_device(g, dev, ++q);
        e.code = 0x10003;
        graph_error(g->x8, &e, msg_bad_a2dp);
    }
    if ((*out = nv_output_add(&g->io, dev, 0)) == -1) {
        if (DBG->verbose > 0)
            printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_no_output);
        else
            DBG->verbose = DBG->verbose;
        if (DBG->verbose > 0)
            printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_mixer_set_device_end);
        else
            DBG->verbose = DBG->verbose;
        mutex_unlock_dbg(cl->mutex, msg_cl_mutex);
        return *__get_errno_ptr();
    }
    if (DBG->verbose > 0)
        printf(msg_output_id, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), *out);
    else
        DBG->verbose = DBG->verbose;
    if (DBG->verbose > 0)
        printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg_mixer_set_device_ok);
    else
        DBG->verbose = DBG->verbose;
    mutex_unlock_dbg(cl->mutex, msg_cl_mutex);
    return 0;
}
