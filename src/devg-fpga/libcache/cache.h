#ifndef CACHE_H
#define CACHE_H

#include <stddef.h>

struct cache_ctrl {
    int cache_line_size;
    int cache_flush_rate;
    int cache_invalidate_rate;
    int cache_flags;
    int fd;
    int (*init)(int flags, struct cache_ctrl *cinfo);
    void (*cache_flush_rtn)(struct cache_ctrl *cinfo, void *vaddr, unsigned long long paddr, size_t len);
    void (*cache_invalidate_rtn)(struct cache_ctrl *cinfo, void *vaddr, unsigned long long paddr, size_t len);
    void (*fini)(struct cache_ctrl *cinfo);
    void *dll;
    int reserved28;
    int error;
    int reserved30[6];
};

int cache_init(int flags, struct cache_ctrl *cinfo, const char *dllname);
int cache_fini(struct cache_ctrl *cinfo);
void cache_op_msync_flush(struct cache_ctrl *cinfo, void *vaddr, unsigned long long paddr, size_t len);
void cache_op_msync_invalidate(struct cache_ctrl *cinfo, void *vaddr, unsigned long long paddr, size_t len);

#endif
