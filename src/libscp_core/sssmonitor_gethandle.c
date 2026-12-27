#include "scp.h"

void *sssMonitor __attribute__((visibility("hidden"))) = NULL;

int SSSMonitor_GetMonitorHandle(void **out);

int SSSMonitor_GetMonitorHandle(void **out)
{
    int ret = 0;

    if (out == NULL) {
        ret = 2;
    } else if (sssMonitor == NULL) {
        ret = 1;
    } else {
        *out = sssMonitor;
    }
    return ret;
}
