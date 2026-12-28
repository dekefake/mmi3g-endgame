/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
/* asmtree-syms: memset=0x08045954 */
struct nvma_free_msg {
    int client;
    int parent;
    int handle;
};

struct nvma_alloc_msg {
    int client;
    int parent;
    int handle;
    int flags;
    int addr;
    int x20;
    int limit;
    int x28;
};

struct nvma_ctxdma_msg {
    int client;
    int parent;
    int handle;
    int cls;
    int flags;
    int memory;
    int offset;
    int limit;
    int status;
};

struct nvma_rm_dev {
    char pad0[36];
    int client;
    int handle;
};

extern "C" void *memset(void *d, int c, unsigned int n);
int nvma_send(int op, void *msg, int len) __asm__("FUN_0815a4a0");
int nvma_rm_free(int op, void *msg) __asm__("FUN_0815b060");

int nvma_sys_alloc(nvma_rm_dev *d, unsigned long size, int h, int obj, int flag) __asm__("FUN_081505c0");
int nvma_sys_alloc(nvma_rm_dev *d, unsigned long size, int h, int obj, int flag)
{
    nvma_alloc_msg m;
    nvma_ctxdma_msg n;
    unsigned long limit = ((size + 0xfff) & ~0xfff) - 1;
    int ret;
    int flags = ((flag & 1) << 12) | 16;
    memset(&m, 0, sizeof(m));
    m.client = d->client;
    m.parent = d->handle;
    m.handle = h;
    m.flags = flags;
    m.limit = limit;
    if (nvma_send(10, &m, sizeof(m))) {
        ret = 0;
        goto out;
    }
    memset(&n, 0, sizeof(n));
    n.client = d->client;
    n.parent = d->handle;
    n.handle = obj;
    n.cls = 2;
    n.flags = 0;
    n.memory = h;
    n.offset = 0;
    n.limit = limit;
    if (nvma_send(15, &n, sizeof(n))) {
        nvma_free_msg f;
        f.client = d->client;
        f.parent = d->handle;
        f.handle = h;
        nvma_rm_free(10, &f);
        ret = 0;
        goto out;
    }
    ret = m.addr;
out:
    return ret;
}
