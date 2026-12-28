/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
/* asmtree-syms: memset=0x08045954 */
struct nvma_rm_dev {
    char pad0[36];
    int client;
    int handle;
    char pad2c[0x2d4 - 44];
    int caps;
    int base;
};

struct nvma_vid_msg {
    int client;
    int parent;
    int handle;
    int flags;
    int base;
    int x20;
    int x24;
    int limit;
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

void *memset(void *d, int c, unsigned int n);
int nvma_send(int op, void *msg, int len) __asm__("FUN_0815a4a0");

int nvma_rm_vid_init(struct nvma_rm_dev *d) __asm__("FUN_081504e0");
int nvma_rm_vid_init(struct nvma_rm_dev *d)
{
    struct nvma_ctxdma_msg n;
    struct nvma_vid_msg m;
    d->caps = 1;
    memset(&m, 0, sizeof(m));
    m.client = d->client;
    m.parent = d->handle;
    m.handle = 0;
    m.flags = 0x85;
    if (nvma_send(9, &m, sizeof(m)))
        return 0;
    d->base = m.base;
    memset(&n, 0, sizeof(n));
    n.client = d->client;
    n.parent = d->handle;
    n.handle = 1;
    n.cls = 2;
    n.flags = 0;
    n.memory = 0x85;
    n.offset = 0;
    n.limit = m.limit;
    if (nvma_send(15, &n, sizeof(n)))
        return 0;
    if (!(d->caps & 2)) {
        n.handle = 2;
        if (nvma_send(15, &n, sizeof(n)))
            return 0;
    }
    return 1;
}
