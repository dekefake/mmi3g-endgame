/* asmtree-cflags: -O0 -fomit-frame-pointer */
struct dbg {
    char pad[0x38];
    int verbose;
};

#define DBG ((volatile struct dbg *)0x08380734)
#define NV ((struct dbg *)0x08380734)
#define DBG_TIME ((long *)0x08380798)

#define TRACE(fmt, ...) \
    if (DBG->verbose > 0) \
        printf(fmt, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), __VA_ARGS__); \
    else \
        DBG->verbose = DBG->verbose

struct chan_state {
    unsigned short x0;
    unsigned short flags;
};

struct mixer_channel {
    const char *name;
    int id;
    int delay;
    struct chan_state st;
    int x10;
};

struct chan_cfg {
    int id;
    int delay;
    unsigned short x8;
    unsigned short flags;
    int xc;
    int x10;
};

struct chan_val {
    int ch;
    int val;
};

struct mixer_io {
    int x0;
};

struct mixer_res {
    int x0;
    int x4;
    int x8;
    int state;
    struct mixer_io io;
};

struct nv_engine {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void set_gain(int ch, int gain);
    virtual void v9();
    virtual void set_max_delay(int d);
    virtual void v11();
    virtual void set_delay(int ch, int delay);
};

struct nv_trace;

extern const char fmt_s[] __asm__("mixer_dsp_gate_fmt_s");
extern const char src_file[] __asm__("mixer_dsp_gate_src_file");
extern const char s_nvidia_mutex[] __asm__("maudio_encoder_nvidia_mutex");
extern const char mixer_set_resource_outputs[] = "mixer:Config_Audio_Outputs";
extern const char mixer_set_resource_inputs[] = "mixer:Config_Audio_Inputs";
extern const char mixer_set_resource_gain[] = "mixer:Gain";
extern const char mixer_set_resource_delay[] = "mixer:Delay";
extern const char mixer_set_resource_max_delay[] = "mixer:MaxDelay";
extern const char mixer_set_resource_tracelevel[] = "NVTRACELEVEL";
extern const char mixer_set_resource_set_resource[] = "mixer_set_resource";
extern const char mixer_set_resource_delay2[] = "%.8s  (( %d )) DELAY: setting delay of %d for channel %d\n";
extern const char mixer_set_resource_verbose[] = "verbose";
extern struct mixer_channel mixer_channels[] __asm__("mixer_channels");
extern struct mixer_channel input_channels[] __asm__("input_channels");
extern const char *mixer_resources[] __asm__("mixer_resources");
extern char nvidia_mutex[] __asm__("nvidia_mutex");

extern "C" {
long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int printf(const char *fmt, ...);

int atoi(const char *s);
}
extern "C++" {
int str_cmp(const char *a, const char *b) __asm__("strcmp");
}
int mutex_lock_dbg(void *m, const char *name, const char *file, int line) __asm__("FUN_0804f3c0");
int mutex_unlock_dbg(void *m, const char *name) __asm__("FUN_0804f4e0");
void mixer_dsp_gate_open(void) __asm__("FUN_0804a840");
void mixer_dsp_gate_close(void) __asm__("FUN_0804a978");
void nv_mixer_update(void) __asm__("FUN_0804e950");
void nv_io_enable(struct mixer_io *io, int update) __asm__("FUN_0804c6f8");
void nv_io_disable(struct mixer_io *io, int update) __asm__("FUN_0804c878");
nv_engine *nv_engine_get(void) __asm__("FUN_080a3400");
nv_trace *nv_trace_get(void) __asm__("FUN_0804f834");
void nv_trace_set_level(nv_trace *t, int level) __asm__("FUN_0804f874");

int mixer_set_resource(struct mixer_res *r, const char *name, void *data, unsigned len) __asm__("FUN_0804ba34");

int mixer_set_resource(struct mixer_res *r, const char *name, void *data, unsigned len)
{
    unsigned i;
    int ret = 0;
    int changed = 0;
    nv_engine *eng = nv_engine_get();

    TRACE(fmt_s, mixer_set_resource_set_resource);
    mutex_lock_dbg(nvidia_mutex, s_nvidia_mutex, src_file, 310);
    mixer_dsp_gate_open();
    if (__builtin_strcmp(name, mixer_set_resource_outputs) == 0) {
        struct chan_cfg *p = (struct chan_cfg *)data;
        struct mixer_channel *ch;
        unsigned short diff;

        for (i = len / 20; i-- != 0;) {
            ch = &mixer_channels[p[i].id - 1];
            if (ch->delay != p[i].delay) {
                ch->delay = p[i].delay;
                ch->st.flags |= 16;
            }
            ch->st.x0 = p[i].x8;
            diff = ch->st.flags;
            ch->st.flags = (ch->st.flags & 28) | (p[i].flags & ~28);
            ch->x10 = p[i].xc;
            diff ^= ch->st.flags;
            if ((diff & 1) || ((ch->st.flags & 1) && (ch->st.flags & 16))) {
                if (r->state == 4) {
                    changed = 1;
                    nv_io_disable(&r->io, 1);
                    nv_mixer_update();
                }
                TRACE(mixer_set_resource_delay2, ch->delay, ch->id);
                eng->set_delay(ch->id, ch->delay);
            }
        }
        if (changed)
            nv_io_enable(&r->io, 1);
    } else if (__builtin_strcmp(name, mixer_set_resource_verbose) == 0) {
        NV->verbose = atoi((const char *)data);
        printf("Verbose set to %d\n", NV->verbose);
        nv_trace_set_level(nv_trace_get(), 6);
    } else if (__builtin_strcmp(name, mixer_set_resource_inputs) == 0) {
        struct chan_cfg *p = (struct chan_cfg *)data;
        struct mixer_channel *ch;

        for (i = len / 20; i-- != 0;) {
            ch = &input_channels[p[i].id - 1];
            ch->st.x0 = p[i].x8;
            ch->st.flags = (ch->st.flags & ~38) | (p[i].flags & 38);
        }
    } else if (__builtin_strcmp(name, mixer_set_resource_gain) == 0) {
        struct chan_val *p = (struct chan_val *)data;

        for (i = len / 8; i-- != 0;) {
            TRACE("%.8s  (( %d )) GAIN: seting gain to %d for channel %d", p[i].val, p[i].ch);
            eng->set_gain(p[i].ch, p[i].val);
        }
    } else if (__builtin_strcmp(name, mixer_set_resource_delay) == 0) {
        struct chan_val *p = (struct chan_val *)data;

        if (r->state == 4) {
            nv_io_disable(&r->io, 1);
            nv_mixer_update();
            changed = 1;
        }
        for (i = len / 8; i-- != 0;) {
            TRACE(mixer_set_resource_delay2, p[i].val, p[i].ch);
            eng->set_delay(p[i].ch, p[i].val);
        }
        if (changed)
            nv_io_enable(&r->io, 1);
    } else if (__builtin_strcmp(name, mixer_set_resource_max_delay) == 0) {
        eng->set_max_delay(*(int *)data);
    } else if (__builtin_strcmp(name, "authenticate:set_ake_key") == 0) {
    } else if (__builtin_strcmp(name, "authenticate:set_cke_key") == 0) {
    } else if (__builtin_strcmp(name, "dsp:AudioFileInfo") == 0) {
    } else if (__builtin_strcmp(name, "dsp:VideoFileInfo") == 0) {
    } else if (__builtin_strcmp(name, "dsp:DiscInfo") == 0) {
    } else if (__builtin_strcmp(name, mixer_set_resource_tracelevel) == 0) {
        int level = atoi((const char *)data);
        const char *names[] = {"Level None", "Level Critical", "Level Error", "Level Info", "Level Verbose", "Level Spew", "Level All"};

        if (level <= 6) {
            TRACE("%.8s  (( %d )) setting nMSDK tracelevel to %d --> %s\n", level, names[level]);
            nv_trace_set_level(nv_trace_get(), level);
        } else {
            TRACE("%.8s  (( %d )) valid nMSDK tracelevels: 0 - 6 inclusive. Set to %d failed.\n", level);
            ret = 34;
        }
    } else {
        int k;

        ret = 22;
        TRACE("%.8s  (( %d )) mixer: Setting of unknown resource \"%s\" failed.\n", name);
        if (DBG->verbose > 0)
            printf("%.8s  (( %d )) Available resources for the \"mixer\" graph are:\n", ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self());
        else
            DBG->verbose = DBG->verbose;
        for (k = 0; mixer_resources[k]; k++)
            TRACE(fmt_s, mixer_resources[k]);
    }
    mixer_dsp_gate_close();
    mutex_unlock_dbg(nvidia_mutex, s_nvidia_mutex);
    TRACE(fmt_s, "/mixer_set_resource");
    return ret;
}
