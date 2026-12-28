/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
/* asmtree-syms: devctl=0x08045690 memcpy=0x0804524c */
extern "C" void *memcpy(void *d, const void *s, unsigned int n);
extern "C" int devctl(int fd, int cmd, void *data, int n, int *info);

struct nvrm_client {
    int id;
    int dev;
    int fd;
    char pad0c[96];
    nvrm_client *next;
};

struct nvrm_req {
    int id;
    int dev;
    unsigned int cmd;
    int result;
    char data[0x3b8];
};

struct nvrm_alloc_args {
    unsigned int cls;
    int x4;
    unsigned long long in;
    unsigned long long out;
};

struct nvrm_list_args {
    int count;
    int x4;
    unsigned long long list;
};

extern nvrm_client *nvrm_clients __asm__("nv_clidevs");
unsigned short nvrm_query_params[57] = {
    11, 8, 0, 14, 32, 0, 2, 8, 0, 10, 8, 0, 12, 24, 0, 9, 96, 0, 19, 96, 0, 1, 168, 0, 3, 24, 88,
    6, 16, 144, 7, 28, 0, 8, 36, 0, 4, 16, 816, 5, 4, 0, 13, 24, 0, 20, 8, 0, 21, 12, 0, 18, 32, 0,
    0, 0, 0
};

int getExtraParamSize(const char *name, unsigned int sub, const unsigned short *t, int *extra) __asm__("FUN_0815bd00");

static inline int nvrm_xfer(int fd, nvrm_req *q, char *d, void *p, unsigned int size, int extra)
{
    int n = extra + size + (d - (char *)q);
    if (size)
        memcpy(d, p, size);
    if (devctl(fd, 0xc3c80524, q, n, 0) < 0)
        return 1;
    if (size)
        memcpy(p, d, size);
    return 0;
}

static inline nvrm_client *nvrm_find(int id, int dev)
{
    for (nvrm_client *c = nvrm_clients; c; c = c->next)
        if (c->id == id && (!dev || c->dev == dev))
            return c;
    return 0;
}

int nvrm_query(int id, int dev, unsigned int cmd, void *p) __asm__("FUN_0815b5a0");
int nvrm_query(int id, int dev, unsigned int cmd, void *p)
{
    nvrm_req q;
    int extra;
    unsigned long long in = 0;
    unsigned long long out = 0;
    q.id = id;
    q.dev = dev;
    q.cmd = cmd;
    unsigned int size = getExtraParamSize("QUERY", cmd, nvrm_query_params, &extra);
    if (size > sizeof q.data)
        return 5;
    nvrm_client *c = nvrm_find(id, dev);
    if (!c)
        return 2;
    switch (cmd) {
    case 6:
        in = ((nvrm_list_args *)p)->list;
        break;
    case 4:
        in = ((nvrm_list_args *)p)->list;
        break;
    case 3: {
        char *x = q.data;
        nvrm_alloc_args *a = (nvrm_alloc_args *)p;
        in = a->in;
        out = a->out;
        int n = 1;
        switch (a->cls & 0xf7ffffff) {
        case 3: case 4: case 5: case 9: case 10: case 11: case 0x14: case 0x15: case 0x17: case 0x19: case 0x1b:
        case 0x1f:
            n = 2;
            break;
        case 0xc: case 0xd: case 0xe: case 0x1d:
            n = 4;
            break;
        case 0xf: case 0x10: case 0x11:
            n = 5;
            break;
        case 0x16: case 0x18: case 0x1a: case 0x1c:
            n = 3;
            break;
        }
        if (a->cls & 0x8000000)
            n++;
        memcpy(x + 24, (void *)(unsigned int)in, n * 4);
        break;
    }
    }
    char *d = q.data;
    int err = nvrm_xfer(c->fd, &q, d, p, size, extra);
    if (err == 0)
        err = q.result;
    if (err == 0) {
        switch (cmd) {
        case 6: {
            nvrm_list_args *a = (nvrm_list_args *)p;
            a->list = in;
            memcpy((void *)(unsigned int)in, d + 16, *(int *)q.data * 2);
            break;
        }
        case 4: {
            nvrm_list_args *a = (nvrm_list_args *)p;
            a->list = in;
            memcpy((void *)(unsigned int)in, d + 16, *(int *)q.data * 4);
            break;
        }
        case 3: {
            nvrm_alloc_args *a = (nvrm_alloc_args *)p;
            a->in = in;
            a->out = out;
            int n = 1;
            switch (a->cls & 0xf7ffffff) {
            case 18: case 19: case 20:
                n = 0;
                break;
            case 29:
                n = 4;
                break;
            }
            memcpy((void *)(unsigned int)out, d + 56, n * 4);
            break;
        }
        }
    }
    return err;
}
