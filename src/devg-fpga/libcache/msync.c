#include "cache.h"

#include <sys/mman.h>

void cache_op_msync_flush(struct cache_ctrl *cinfo, void *vaddr, unsigned long long paddr, size_t len)
{
    msync(vaddr, len, MS_SYNC);
}

void cache_op_msync_invalidate(struct cache_ctrl *cinfo, void *vaddr, unsigned long long paddr, size_t len)
{
    msync(vaddr, len, MS_INVALIDATE);
}
