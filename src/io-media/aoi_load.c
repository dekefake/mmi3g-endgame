/* asmtree-cflags: -gcc=2.95 -O1 */
/* asmtree-syms: AoSetLogger=0x080452dc AoAddStatic=0x08045174 strcmp=0x08045a50 AoHoldAll=0x08045840 AoAdd=0x0804536c AoHold=0x080454b0 AoReleaseAll=0x08045168 */
#include "iom_class.h"

typedef struct {
    long *next_o;
    long *next_o_limit;
    float *next_fp;
    float *next_fp_limit;
    long *next_stack;
} va_list;

struct aoi_cfg {
    int x0;
    struct node *root;
};

void io_vlog(const char *module, int level, const char *fmt, va_list ap) __asm__("FUN_0807c260");
void aoi_vlog(int level, const char *fmt, va_list ap) __asm__("FUN_08088920");

struct node;
extern void *aoi_statics[] __asm__("d_08296098");

void AoSetLogger(void *fn);
int AoAddStatic(void *ctrl);
int strcmp(const char *a, const char *b);
void AoHoldAll(void);
void *AoAdd(const char *path);
int AoHold(void *h);
void AoReleaseAll(void);
void io_log(const char *module, int level, const char *fmt, ...) __asm__("FUN_0807c420");
char *node_name(struct node *n) __asm__("FUN_08077f40");
char *node_get_attr(struct node *n, const char *name) __asm__("FUN_080781c0");
struct node *node_child_at(struct node *n, unsigned i) __asm__("FUN_08078240");
int aoi_load(void *unused, struct aoi_cfg *cfg) __asm__("FUN_08088960");

void aoi_vlog(int level, const char *fmt, va_list ap)
{
    io_vlog("aoi", level, fmt, ap);
}

int aoi_load(void *unused, struct aoi_cfg *cfg)
{
    int ret = 0;
    unsigned i;
    struct node *n;
    char *name;
    char *dll;
    char *k;
    int keep;
    void *h;
    void *p;

    AoSetLogger(aoi_vlog);
    i = 0;
    while ((p = aoi_statics[i++]) != 0)
        AoAddStatic(p);
    i = 0;
    while ((n = node_child_at(cfg->root, i++)) != 0) {
        __asm__ volatile ("");
        __asm__ volatile ("");
        __asm__ volatile ("");
        __asm__ volatile ("");
        __asm__ volatile ("");
        name = node_name(n);
        if (strcmp(name, "load")) {
            io_log("aoi", 3, "Unexpected config element type \"%s\", ignoring", name);
            continue;
        }
        dll = node_get_attr(n, "dll");
        if (!dll) {
            io_log("aoi", 3, "Config element #%d is missing the \"%s\" attribute, ignoring", i, "dll");
            continue;
        }
        keep = 0;
        k = node_get_attr(n, "keep");
        if (k) {
            if (!strcmp(k, "yes"))
                keep = 1;
            else if (strcmp(k, "no"))
                io_log("aoi", 3, "The \"%s\" attribute should be \"yes\" or \"no\", not \"%s\"; assuming \"no\"", "keep", k);
        }
        if (keep)
            AoHoldAll();
        h = AoAdd(dll);
        if (!h) {
            io_log("aoi", 1, "Could not load the DLL \"%s\"", dll);
            ret = -1;
        }
        if (keep) {
            if (h)
                AoHold(h);
            AoReleaseAll();
        }
    }
    return ret;
}

const struct module_funcs aoi_module = {
    aoi_load,
};
