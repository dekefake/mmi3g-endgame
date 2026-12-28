#ifndef MM_ALLOC_H
#define MM_ALLOC_H

struct mm_alloc;
struct mm_alloc_cfg;
struct mm_channel;
struct mm_mdesc;

struct mm_alloc_ops {
    int (*create)(struct mm_alloc **out, struct mm_channel *ch, struct mm_alloc_cfg *cfg);
    int (*destroy)(struct mm_alloc *a);
    int (*info)(struct mm_alloc *a, int *nbufs, int *size);
    int (*get)(struct mm_alloc *a, struct mm_mdesc **out, int nonblock);
    int (*ref)(struct mm_mdesc *d);
    int (*unref)(struct mm_mdesc *d);
    int (*release)(struct mm_mdesc *d);
};

extern struct mm_alloc_ops _default_media_memory_allocator;

#endif
