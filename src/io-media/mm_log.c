/* asmtree-cflags: -gcc=2.95 -O1 -fno-common */
/* asmtree-syms: dispatch_context_alloc=0x080457e0 procmgr_daemon=0x080457a4 signal=0x08045708 dispatch_block=0x08045e58 dispatch_handler=0x08044fd0 fflush=0x080453cc flockfile=0x08045b34 fprintf=0x0804557c vfprintf=0x08045e34 fputc=0x08045b7c funlockfile=0x080457bc snprintf=0x080450fc vsnprintf=0x08045348 pthread_mutex_lock=0x08045c48 pthread_mutex_unlock=0x08045a5c _Stdout=0x08380548 _Stderr=0x08380678 __progname=0x083805e0 */
#include "mm_server.h"

extern int got_signal __asm__("d_08380800");
extern int opt_stats __asm__("d_08380804");
extern int log_verbosity __asm__("d_082c4788");

typedef struct {
    long *next_o;
    long *next_o_limit;
    float *next_fp;
    float *next_fp_limit;
    long *next_stack;
} va_list;

#define va_start(AP, LASTARG) \
    __extension__ ({ \
        (AP).next_fp = (float *)__builtin_saveregs(); \
        (AP).next_fp_limit = (AP).next_fp + (__builtin_args_info(1) < 8 ? 8 - __builtin_args_info(1) : 0); \
        (AP).next_o = (long *)(AP).next_fp_limit; \
        (AP).next_o_limit = (AP).next_o + (__builtin_args_info(0) < 4 ? 4 - __builtin_args_info(0) : 0); \
        (AP).next_stack = (long *)__builtin_next_arg(LASTARG); \
    })

struct mm_err {
    int code;
    int arg;
    long long value;
};

struct mm_class {
    unsigned short size;
    unsigned char x2;
    unsigned char flags;
};

struct mm_ocb {
    void *attr;
    int ioflag;
    long long offset;
    unsigned short sflag;
    unsigned short flags;
    int x14;
    struct mm_err err;
};

struct mm_obj {
    char pad[0x58];
    struct mm_obj *reg;
    char pad1[0x64 - 0x5c];
    const char *name;
    char pad2[0x6c - 0x68];
    const struct mm_class *cls;
    struct mm_ocb *cur;
};

extern char _Stdout[];
extern char _Stderr[];
extern char *__progname;

void *dispatch_context_alloc(void *dpp);
int procmgr_daemon(int status, unsigned flags);
void *signal(int sig, void (*fn)(int));
void *dispatch_block(void *ctp);
int dispatch_handler(void *ctp);
int fflush(void *f);
void flockfile(void *f);
int fprintf(void *f, const char *fmt, ...);
int vfprintf(void *f, const char *fmt, va_list ap);
int fputc(int c, void *f);
void funlockfile(void *f);
int snprintf(char *buf, unsigned n, const char *fmt, ...);
int vsnprintf(char *buf, unsigned n, const char *fmt, va_list ap);
int pthread_mutex_lock(void *m);
int pthread_mutex_unlock(void *m);
int slogf(int code, int severity, const char *fmt, ...);
int parse_options(int argc, char **argv) __asm__("FUN_0807bda0");
int mm_server_init(struct mm_server *srv) __asm__("FUN_08078e60");
void mm_server_cleanup(struct mm_server *srv) __asm__("FUN_08078c20");
void on_signal(int signo) __asm__("FUN_0807bb80");
int main(int argc, char **argv) __asm__("FUN_0807c0e0");
void io_vlog(const char *module, int level, const char *fmt, va_list ap) __asm__("FUN_0807c260");
void io_log(const char *module, int level, const char *fmt, ...) __asm__("FUN_0807c420");
void graph_verror(struct mm_obj *o, struct mm_err *e, const char *fmt, va_list ap) __asm__("FUN_0807c4a0");
void graph_error(struct mm_obj *o, struct mm_err *e, const char *fmt, ...) __asm__("FUN_0807c5e0");

struct mm_server server;
static struct {
    int count;
    unsigned owner;
} log_mutex = { 0, 0xffffffff };

int main(int argc, char **argv)
{
    int r = 1;
    struct mm_server *srv;
    void *ctp;

    if (parse_options(argc, argv))
        return r;
    srv = &server;
    if (mm_server_init(srv))
        return r;
    ctp = dispatch_context_alloc(srv->dpp);
    if (ctp == 0)
        io_log(0, r, "couldn't allocate a dispatch context");
    else {
        if (!server.background)
            procmgr_daemon(0, opt_stats ? 6 : 2);
        signal(15, on_signal);
        signal(2, on_signal);
        signal(3, on_signal);
        while (!got_signal) {
            if ((ctp = dispatch_block(ctp)) == 0) {
                if (!got_signal)
                    io_log(0, 1, "dispatch_block returned NULL.");
                break;
            }
            dispatch_handler(ctp);
        }
        if (got_signal) {
            io_log(0, 5, "Received signal %d", got_signal);
            r = 0;
        }
    }
    mm_server_cleanup(&server);
    return r;
}

void io_vlog(const char *module, int level, const char *fmt, va_list ap)
{
    char buf[500];
    int n;

    if (level <= log_verbosity) {
        pthread_mutex_lock(&log_mutex);
        if (opt_stats) {
            fflush(_Stdout);
            flockfile(_Stderr);
            if (module)
                fprintf(_Stderr, "%s/%s: ", __progname, module);
            else
                fprintf(_Stderr, "%s: ", __progname);
            vfprintf(_Stderr, fmt, ap);
            fputc('\n', _Stderr);
            funlockfile(_Stderr);
        } else {
            if (module)
                n = snprintf(buf, sizeof(buf), "%s/%s: ", __progname, module);
            else
                n = snprintf(buf, sizeof(buf), "%s: ", __progname);
            if (n < sizeof(buf))
                vsnprintf(buf + n, sizeof(buf) - n, fmt, ap);
            slogf(0x100014, level | 8, "%s", buf);
        }
        pthread_mutex_unlock(&log_mutex);
    }
    if (level == 1)
        got_signal = level;
}

void io_log(const char *module, int level, const char *fmt, ...)
{
    va_list ap;

    va_start(ap, fmt);
    io_vlog(module, level, fmt, ap);
}

void graph_verror(struct mm_obj *o, struct mm_err *e, const char *fmt, va_list ap)
{
    struct mm_obj *m = o;
    const char *name;
    struct mm_ocb *ocb;

    if (o->cls->flags & 4)
        m = o->reg;
    name = m->name;
    pthread_mutex_lock(&log_mutex);
    ocb = o->cur;
    if (ocb->flags & 0x2000) {
        if (e->arg == 0)
            io_log(name, 2, "Double error %X (ignoring)", e->code);
        else
            io_log(name, 2, "Double error %X, %d, %lld (ignoring)", e->code, e->arg, e->value);
    } else {
        ocb->flags |= 0x2000;
        ocb->err = *e;
        if (e->arg == 0)
            io_log(name, 2, "Error %X", e->code);
        else
            io_log(name, 2, "Error %X, %d, %lld", e->code, e->arg, e->value);
    }
    if (fmt)
        io_vlog(name, 2, fmt, ap);
    pthread_mutex_unlock(&log_mutex);
}

void graph_error(struct mm_obj *o, struct mm_err *e, const char *fmt, ...)
{
    va_list ap;

    va_start(ap, fmt);
    graph_verror(o, e, fmt, ap);
}
