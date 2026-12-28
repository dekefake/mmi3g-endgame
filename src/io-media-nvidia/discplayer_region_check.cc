/* asmtree-cflags: -O0 -fomit-frame-pointer */
struct dbg {
    char pad[0x30];
    unsigned char region;
};

#define DBG ((volatile struct dbg *)0x08380734)

struct graph_err {
    int code;
    int a;
    unsigned long long b;
};

struct iom_graph {
    int x0;
    int x4;
    unsigned long long track;
    void *owner;
    void *err_handle;
};


void graph_error(void *h, struct graph_err *e, const char *msg, ...) __asm__("FUN_0807c5e0");
int get_region(const char *dev, int *region) __asm__("FUN_08069cdc");

int discplayer_check_region(struct iom_graph *g, const char *dev) __asm__("FUN_080743b0");

int discplayer_check_region(struct iom_graph *g, const char *dev)
{
    int region;
    int r;
    struct graph_err err;

    r = 0;
    err.a = 0;
    err.b = 0;
    if (DBG->region) {
        if (get_region(dev, &region) == 0) {
            if (region && !(region & (unsigned)(1 << (DBG->region - 1)))) {
                err.code = 0x30001;
                graph_error(g->err_handle, &err, "DVD disc not playable, region mismatch");
                r = -1;
            }
        } else {
            err.code = 0x50001;
            graph_error(g->err_handle, &err, "DVD disc not playable, No IFO files found");
            r = -1;
        }
    }
    return r;
}
