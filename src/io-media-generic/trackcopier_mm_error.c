#include <errno.h>
#include <stdarg.h>
#include "trackcopier.h"

void graph_verror(void *graph, struct copier_event *e, const char *fmt, va_list ap) __asm__("FUN_08057340");

void trackcopier_mm_error(struct copier *g, int err, const char *fmt, ...)
{
    struct copier_event e;
    va_list ap;

    e.type = 2;
    e.value = err;
    switch (err) {
    case EINVAL:
        e.code = 0x20001;
        break;
    case 4000:
    case 4009:
    case 4021:
        e.code = 0x10000;
        break;
    case ENOMEM:
        e.code = 0x80001;
        break;
    default:
        e.code = 1;
        break;
    }
    va_start(ap, fmt);
    graph_verror(g->graph, &e, fmt, ap);
}
