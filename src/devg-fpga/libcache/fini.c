#include "cache.h"

#include <dlfcn.h>

int cache_fini(struct cache_ctrl *cinfo)
{
    if (cinfo->dll && cinfo->fini)
        cinfo->fini(cinfo);
    if (cinfo->dll)
        dlclose(cinfo->dll);
    cinfo->dll = NULL;
    return 0;
}
