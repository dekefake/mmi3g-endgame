#include "cache.h"

#include <alloca.h>
#include <dlfcn.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/syspage.h>
#include <unistd.h>

#define CACHE_INIT_NOT_SNOOPED 0x1

#define CACHE_FLUSH_DEFAULT 0x80000000
#define CACHE_INVALIDATE_DEFAULT 0x40000000
#define CACHE_FLUSH_SNOOPED 0x20000000
#define CACHE_INVALIDATE_SNOOPED 0x10000000

#define RATE_INLINE 20
#define RATE_MSYNC 100

struct cache_funcs {
    int (*init)(int flags, struct cache_ctrl *cinfo);
    void (*flush)(struct cache_ctrl *cinfo, void *vaddr, unsigned long long paddr, size_t len);
    void (*invalidate)(struct cache_ctrl *cinfo, void *vaddr, unsigned long long paddr, size_t len);
    void (*fini)(struct cache_ctrl *cinfo);
};

static unsigned cache_query(struct cache_ctrl *cinfo)
{
    struct cacheattr_entry *caches;
    struct cacheattr_entry *cache;
    unsigned flags = CACHE_FLAG_SNOOPED | CACHE_FLAG_SUBSET;
    unsigned index;

    cinfo->cache_line_size = 0;
    caches = SYSPAGE_ENTRY(cacheattr);
    index = SYSPAGE_ENTRY(cpuinfo)->data_cache;
    while (index != CACHE_LIST_END && flags) {
        cache = &caches[index];
        if (!(cache->flags & CACHE_FLAG_SNOOPED))
            flags &= ~CACHE_FLAG_SNOOPED;
        if (!(cache->flags & CACHE_FLAG_SUBSET))
            flags &= ~CACHE_FLAG_SUBSET;
        if (cinfo->cache_line_size == 0 || cache->line_size < cinfo->cache_line_size)
            cinfo->cache_line_size = cache->line_size;
        index = cache->next;
    }
    return flags;
}

int cache_init(int flags, struct cache_ctrl *cinfo, const char *dllname)
{
    char architecture[257];
    char machine[257];
    struct cache_funcs *funcs;
    char *name;
    void *dll;
    size_t len;
    size_t len2;
    unsigned attributes;
    int error;

    cinfo->error = 0;
    if (getenv("CACHE_NOP")) {
        cinfo->cache_flush_rate = 0;
        cinfo->cache_invalidate_rate = 0;
        cinfo->cache_flags = CACHE_FLUSH_SNOOPED | CACHE_INVALIDATE_SNOOPED;
        return 0;
    }
    if (getenv("CACHE_MSYNC")) {
        cinfo->cache_flush_rtn = cache_op_msync_flush;
        cinfo->cache_flush_rate = RATE_MSYNC;
        cinfo->cache_invalidate_rtn = cache_op_msync_invalidate;
        cinfo->cache_invalidate_rate = RATE_MSYNC;
        cinfo->cache_flags = 0;
    }
    attributes = cache_query(cinfo);
    if (flags & CACHE_INIT_NOT_SNOOPED)
        attributes = 0;
    if (attributes & CACHE_FLAG_SNOOPED) {
        cinfo->cache_flush_rate = 0;
        cinfo->cache_invalidate_rate = 0;
        cinfo->cache_flags = CACHE_FLUSH_SNOOPED | CACHE_INVALIDATE_SNOOPED;
        return 0;
    }
    if (!dllname) {
        size_t size = sizeof(architecture);

        len = confstr(_CS_ARCHITECTURE, architecture, size);
        if (!len)
            return -1;
        len2 = confstr(_CS_MACHINE, machine, size);
        if (!len2)
            return -1;
        name = alloca(len + len2 + 12);
        if (!name)
            return -1;
        sprintf(name, "cache-%s-%s.so", architecture, machine);
    } else
        name = (char *)dllname;
    dll = dlopen(name, RTLD_NOW);
    cinfo->dll = dll;
    if (dll) {
        funcs = dlsym(dll, "cachedll_funcs");
        if (!funcs) {
            error = errno;
            dlclose(cinfo->dll);
            cinfo->dll = NULL;
            errno = error;
            return -1;
        }
        if (cinfo->init(flags, cinfo) == -1) {
            error = errno;
            dlclose(cinfo->dll);
            cinfo->dll = NULL;
            errno = error;
            return -1;
        }
        cinfo->cache_flush_rtn = funcs->flush;
        cinfo->cache_invalidate_rtn = funcs->invalidate;
        cinfo->fini = funcs->fini;
        cinfo->cache_flags = 0;
        if (!cinfo->cache_flush_rtn) {
            cinfo->cache_flags = CACHE_FLUSH_DEFAULT;
            cinfo->cache_flush_rate = RATE_INLINE;
        }
        if (!cinfo->cache_invalidate_rtn) {
            cinfo->cache_flags = CACHE_INVALIDATE_DEFAULT;
            cinfo->cache_invalidate_rate = RATE_INLINE;
        }
        return 0;
    }
    if (dllname)
        return -1;
    cinfo->cache_flush_rate = RATE_INLINE;
    cinfo->cache_flags = CACHE_FLUSH_DEFAULT | CACHE_INVALIDATE_DEFAULT;
    cinfo->cache_invalidate_rate = RATE_INLINE;
    return 0;
}
