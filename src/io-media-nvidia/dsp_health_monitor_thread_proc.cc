/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
/* asmtree-syms: _Znaj=0x08044fdc atexit=0x08045b1c strcpy=0x08044fb8 strcat=0x080455a0 system=0x080452e8 getenv=0x08045198 unlink=0x08045768 */
extern "C" void *_Znaj(unsigned int n);
extern "C" int atexit(void (*f)(void));
extern "C" char *strcpy(char *d, const char *s);
extern "C" char *strcat(char *d, const char *s);
extern "C" int system(const char *cmd);
extern "C" char *getenv(const char *name);
extern "C" int unlink(const char *path);

struct nv_trace {
    int x0;
    int x4;
    int level;
    int size;
    char *buf;
};

extern nv_trace nv_trace_obj __asm__("nv_trace_obj");
extern char nv_trace_guard __asm__("nv_trace_guard");
void dsp_iface_trace_tcf(void) __asm__("FUN_08142720");
void nv_trace_print(nv_trace *t, int level, const char *fmt, ...) __asm__("FUN_080a2960");

struct nv_place {
};
inline void *operator new(unsigned int, void *p, nv_place) { return p; }

struct NvTraceInit {
    int x0;
    int x4;
    int level;
    const int size;
    char *buf;
    NvTraceInit() : x0(1), x4(0), level(3), size(0x2000), buf((char *)_Znaj(0x2000)) {}
};

inline nv_trace *nv_trace_get(void)
{
    if (nv_trace_guard == 0) {
        new (&nv_trace_obj, nv_place()) NvTraceInit;
        nv_trace_guard = 1;
        atexit(dsp_iface_trace_tcf);
    }
    return &nv_trace_obj;
}


struct DspCmd {
    int cmd;
    void *sync;
    int x8;
    int xc;
    int x10;
};

struct DspCmdQueue {
    int d[12];
};

struct DspPlayer {
    virtual int Stop();
    virtual int Start();
};

struct DspBoot;
DspBoot *dsp_boot_instance() __asm__("FUN_081433c0");
int dsp_boot_request_shutdown(DspBoot *d) __asm__("FUN_081438e0");
int fp_dsp_boot(DspBoot *d) __asm__("FUN_081434c0");
void *dsp_boot_state(DspBoot *d) __asm__("FUN_08143900");
int dsp_watch_alive(void *w) __asm__("FUN_081456c0");
int dsp_watch_release(void *w) __asm__("FUN_08145740");
void nedl_signal(void *sync) __asm__("FUN_08165a80");
int dsp_cmd_queue_get(DspCmdQueue *q, DspCmd *v, int timeout) __asm__("FUN_08142f00");

struct HealthMonitor {
    typedef int (HealthMonitor::*Handler)(DspCmd *c);
    void *vptr;
    int x4[15];
    DspCmdQueue queue;
    void *ivptr;
    Handler handlers[5];
    char pad9c[180 - 156];
    int enabled;
    void *dsp;
    DspPlayer *player;
};

int health_monitor_thread_proc(HealthMonitor *m) __asm__("FUN_08141b80");
int health_monitor_thread_proc(HealthMonitor *m)
{
    DspCmd c;
    char fw[256];
    char cmd[512];
    int done = 0;
    c.sync = 0;
    c.xc = 1;
    c.cmd = 4;
    do {
        if (dsp_cmd_queue_get(&m->queue, &c, 0x1400)) {
            done = (m->*m->handlers[c.cmd])(&c);
            if (c.sync)
                nedl_signal(c.sync);
        } else if (!dsp_watch_alive(m->dsp)) {
            m->enabled = 0;
            nv_trace_print(nv_trace_get(), 3, " #### DSP Crash detected, Starting Recovery ####\n");
            dsp_watch_release(m->dsp);
            nv_trace_print(nv_trace_get(), 3, "Stop Registered player\n");
            m->player->Stop();
            nv_trace_print(nv_trace_get(), 3, "Fini DspInstance\n");
            dsp_boot_request_shutdown(dsp_boot_instance());
            unlink("/tmp/nvdsploader.finished");
            unlink("/tmp/nvdsprm.finished");
            nv_trace_print(nv_trace_get(), 3, "slay -9 devg-NVTS\n");
            system("slay -9 devg-NVTS");
            char *loader = getenv("NMSDK_DSP_LOADER_PATH");
            char *driver = getenv("NMSDK_DSP_DRIVER_PATH");
            char *fwdir = getenv("NMSDK_DSP_FW_PATH");
            if (fwdir) {
                strcpy(fw, fwdir);
                strcat(fw, "/NvDspCodecs.elf");
            } else {
                strcpy(fw, "/etc/NvDspCodecs.elf");
            }
            if (loader) {
                strcpy(cmd, loader);
                strcat(cmd, "/NvElfLoader -f ");
                strcat(cmd, fw);
            } else {
                strcpy(cmd, "/sbin/NvElfLoader -f /etc/NvDspCodecs.elf");
            }
            nv_trace_print(nv_trace_get(), 3, cmd);
            nv_trace_print(nv_trace_get(), 3, "\n");
            system(cmd);
            if (driver) {
                strcpy(cmd, driver);
                strcat(cmd, "/devg-NVTS");
            } else {
                strcpy(cmd, "/usr/bin/devg-NVTS");
            }
            nv_trace_print(nv_trace_get(), 3, cmd);
            nv_trace_print(nv_trace_get(), 3, "\n");
            system(cmd);
            nv_trace_print(nv_trace_get(), 3, "Fini DspInstance\n");
            fp_dsp_boot(dsp_boot_instance());
            m->dsp = dsp_boot_state(dsp_boot_instance());
            nv_trace_print(nv_trace_get(), 3, "Start Registered player\n");
            m->player->Start();
            m->enabled = 1;
        }
    } while (!done);
    return 0;
}
