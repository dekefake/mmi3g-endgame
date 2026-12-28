/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
/* asmtree-syms: fprintf=0x0804557c fwrite=0x08045c0c msync=0x08045b04 __get_errno_ptr=0x08045684 _Stderr=0x08380678 */
extern "C" int fprintf(void *f, const char *fmt, ...);
extern "C" unsigned int fwrite(const void *p, unsigned int sz, unsigned int n, void *f);
extern "C" int msync(void *p, unsigned int len, int flags);
extern "C" int *__get_errno_ptr(void) __attribute__((const));
extern "C" char _Stderr[];

struct nv_map {
    unsigned int start;
    unsigned int end;
    int region;
    unsigned int len;
    int handle;
    int unmapped;
    int id;
    nv_map *next;
};

struct nv_clidev {
    int handle;
    char pad4[8 - 4];
    int fd;
    char padc[96 - 12];
    unsigned int flags;
    nv_map *maps;
    void *x68;
    nv_clidev *next;
};

extern nv_clidev *nv_clidevs __asm__("d_08382248");

nv_map *nv_clidev_find_map(nv_clidev *c, unsigned int a, unsigned int n) __asm__("FUN_0815c040");
void *nv_mmap(int fd, int region, unsigned long long off, unsigned long long len, int flags, int id) __asm__("FUN_0815cac0");
nv_map *nv_map_add(nv_clidev *c, nv_map **l, int region, void *p, unsigned int len, int u, int h, int id) __asm__("FUN_0815ca00");

nv_map *nv_map_region(nv_clidev *c, nv_map **list, int region, unsigned long long off, unsigned int len, int flags,
                      int handle, int id) __asm__("FUN_0815c120");
nv_map *nv_map_region(nv_clidev *c, nv_map **list, int region, unsigned long long off, unsigned int len, int flags,
                      int handle, int id)
{
    unsigned long long base = off & ~0xfffULL;
    unsigned int pg = off - base;
    len = (len + pg + 0xfff) & ~0xfff;
    void *p = nv_mmap(c->fd, region, base, len, flags, id);
    if (p != (void *)-1) {
        if (handle && (c->flags & 2))
            msync(p, len, 4);
        return nv_map_add(c, list, region, p, len, 0, handle, id);
    }
    fprintf(_Stderr, "NV: mmap(offset=0x%llx, length=%luk, region = 0x%x) --> FAILED\n", base, len >> 10, region);
    int e = *__get_errno_ptr();
    if (e == 11)
        fwrite("    hint: there may be a ulimit restricting the amount of \n    virtual memory available. It may be a good idea to    \n    check your startup scripts for something like         \n                                                          \n      ulimit -v <number>                                  \n                                                          \n    and either boost this value or remove the line.       \n", 1, 413, _Stderr);
    else if (e == 12)
        fwrite("    hint: there may be a ulimit restricting the amount of \n    virtual memory available. It may be a good idea to    \n    check your startup scripts for something like         \n                                                          \n      ulimit -v <number>                                  \n                                                          \n    and either boost this value or remove the line.       \n", 1, 413, _Stderr);
    return 0;
}
