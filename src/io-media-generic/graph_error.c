#include <stdarg.h>

struct graph {
    void *head[IOM_SLOT];
    void *iom;
};

struct errinfo {
    int code;
    int info[3];
};

void graph_verror(void *iom, struct errinfo *e, const char *fmt, va_list ap) __asm__("FUN_08057340");

void graph_error(struct graph *g, int code, const char *fmt, ...)
{
    struct errinfo e = { code };
    va_list ap;

    va_start(ap, fmt);
    graph_verror(g->iom, &e, fmt, ap);
}
