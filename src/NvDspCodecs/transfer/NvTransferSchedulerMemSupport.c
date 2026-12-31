#line 1 "NvTransferSchedulerMemSupport.c"
#include <assert.h>

typedef void *Ptr;
typedef unsigned short Bool;

extern Ptr MEM_alloc(int segment, unsigned size, unsigned align);
extern int MEM_free(int segment, Ptr address, unsigned size);
extern void *memcpy(void *to, const void *from, unsigned size);
extern void nv_cache_inv(void *address, unsigned size);
extern void nv_cache_wbinv(void *address, unsigned size);

#line 30
Ptr ts_mem_alloc(unsigned segment, unsigned size, unsigned align)
{
    Ptr ptr = MEM_alloc(segment, size, align);

    assert(ptr != ((Ptr)0));
    return ptr;
}

void ts_mem_free(unsigned segment, Ptr address, unsigned size)
{
    int status = MEM_free(segment, address, size);
    assert(status == ((Bool)1));
}

void ts_memcpy(const void *from, void *to, unsigned size)
{
    memcpy(to, from, size);
}

void ts_cache_wbinv(void *address, unsigned size)
{
    nv_cache_wbinv(address, size);
}

void ts_cache_inv(void *address, unsigned size)
{
    nv_cache_inv(address, size);
}
