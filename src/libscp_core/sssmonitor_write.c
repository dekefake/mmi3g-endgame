#include "scp.h"

extern void *sssMonitor __attribute__((visibility("hidden")));

int sSSSMonitor_Dispatch(int type, void *a, void *b, void *c, int d, int e, int f, int g);

int SSSMonitor_Write(void *a, void *b, void *c, int d, int e, int f, int g)
{
    int ret = 0;

    if (sssMonitor == NULL) {
        ret = 1;
    } else if (a == NULL) {
        ret = 2;
    } else {
        ret = sSSSMonitor_Dispatch(1, a, b, c, d, e, f, g);
    }
    return ret;
}
