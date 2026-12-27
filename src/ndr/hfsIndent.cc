/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops -fweb */
#include "CHfsNodes.h"

void hfsIndent(int level, char *buf, unsigned size)
{
    if ((size != 0 && buf != 0) != 0) {
        unsigned n = level * 2;
        if (n >= size)
            n = size - 1;
        memset(buf, ' ', n);
        buf[n] = 0;
    }
}

void hfsTrace(const char *s)
{
    char b[64];
    int n = strlen(s);
    if (n > 63)
        n = 63;
    memcpy(b, s, n);
    if (n <= 7) {
        memcpy(b + n, "........", 9);
        n += 9;
    }
    b[n] = 0;
    TraceEvent(_NTO_TRACE_INSERTUSRSTREVENT, 0x898, b);
}
