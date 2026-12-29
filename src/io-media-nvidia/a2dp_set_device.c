/* asmtree-cflags: -O0 */
struct dbg {
    char pad[0x38];
    int verbose;
};

#define DBG ((volatile struct dbg *)0x08380734)
#define alloca(n) ((((n) + 3) & ~3) < __stackavail() ? __builtin_alloca(n) : 0)
#define DBG_TIME ((long *)0x083807c4)

#define TRACE(fmt, msg)                                                                    \
    do {                                                                                   \
        if (DBG->verbose > 0)                                                              \
            printf(fmt, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg); \
        else                                                                               \
            DBG->verbose = DBG->verbose;                                                   \
    } while (0)

struct a2dp {
    char pad0[8];
    void *owner;
    void *graph;
    void *filter;
    char pad1[0x44 - 0x14];
    int thread;
    char pad2[0xbc - 0x48];
    struct {
        char pad[0x14];
        const char *a;
        char pad1[0x10];
        const char *b;
    } run;
};

extern const char fmt_trace[] __asm__("nvaudio_id3_fmt_s");
const char a2dp_set_device_bluetooth_set_device[] = "BLUETOOTH SET DEVICE............";
const char a2dp_set_device_wms[] = "wms:";
extern const char str_a2dp_player[] __asm__("a2dp_player_name");

typedef unsigned int size_t;
void *memset(void *s, int c, size_t n);
long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int printf(const char *fmt, ...);
int strnicmp(const char *a, const char *b, size_t n);
char *strdup(const char *s);
size_t __stackavail(void);
char *strcpy(char *d, const char *s);
char *strcat(char *d, const char *s);
void free(void *p);
int *__get_errno_ptr(void) __attribute__((__const__));
int pthread_create(int *t, void *attr, void *(*fn)(void *), void *arg);
void *MmCreateGraph(const char *type);
void *MmFindFilter(void *graph, const char *name);
int MmFinalizeGraph(void *graph);
int MmDestroyGraph(void *graph);
void graph_set_error(void *c, int err, const char *msg) __asm__("FUN_08056080");
void iom_set_error(void *owner, int *err, const char *msg) __asm__("FUN_0807c5e0");
void *a2dp_status_thread(void *arg) __asm__("FUN_08050cf4");
int attach_input(void *c, const char *name, int a, int b) __asm__("FUN_0805d66c");
void nvaudio_emit_status(void *c) __asm__("FUN_08050a24");

int a2dp_set_device(struct a2dp *c, const char *device) __asm__("FUN_08051294");

int a2dp_set_device(struct a2dp *c, const char *device)
{
    int err[4];
    char *url;
    char *name;

    memset(err, 0, sizeof err);
    TRACE(fmt_trace, a2dp_set_device_bluetooth_set_device);
    if (strnicmp(device, a2dp_set_device_wms, 4) != 0) {
        url = strdup(device);
        name = alloca(__builtin_strlen(device) + 5);
        strcpy(name, a2dp_set_device_wms);
        strcat(name, device);
    } else {
        url = strdup(device + 4);
        name = (char *)device;
    }
    if (c->graph) {
        if ((c->run.b && __builtin_strcmp(c->run.b, name) == 0) || (c->run.a && __builtin_strcmp(c->run.a, name) == 0))
            return 0;
        graph_set_error(c, 0x10, "A2DP graph already running");
    } else if (!(c->graph = MmCreateGraph(str_a2dp_player)))
        graph_set_error(c, *__get_errno_ptr(), "A2DP MMF control graph create failed.");
    else {
        if (!(c->filter = MmFindFilter(c->graph, "wms_control"))) {
            err[0] = *__get_errno_ptr();
            iom_set_error(c->owner, err, "Couldn't load the wms_control filter");
            goto destroy;
        }
        MmFinalizeGraph(c->graph);
        TRACE(fmt_trace, "Finalized!!!!!!!!!!!!!!!!!!!!!!!!!!!");
        free(url);
        TRACE("%.8s  (( %d )) WMSPath set to %s!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n\n", url);
        if (pthread_create(&c->thread, 0, a2dp_status_thread, c) != 0)
            goto thread;
        TRACE(fmt_trace, "Attaching input!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!");
        if (attach_input(c, name, 1, 0) == 0) {
            TRACE(fmt_trace, "Input Attached!!!!!!!!!!!!!!!!!!!!!");
            nvaudio_emit_status(c);
            return 0;
        }
        TRACE(fmt_trace, "Input attach failed!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!");
        goto destroy;
thread:
        err[0] = *__get_errno_ptr();
        iom_set_error(c->owner, err, "Couldn't create bluetooth status thread");
destroy:
        MmDestroyGraph(c->graph);
        c->graph = 0;
        c->filter = 0;
    }
    return -1;
}
