/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -fno-strict-aliasing */
/* asmtree-syms: memset=0x08045954 __udivsi3_i4=0x0804548c */
extern "C" void *memset(void *d, int c, unsigned int n);
extern int nvma_error __asm__("d_0838215c");

struct nvma_dev;
struct nvma_dec;

struct nvma_mem {
    unsigned char id;
    char pad1[3];
    int offset;
    int handle;
};

struct nvma_ops {
    void *pad0[5];
    void (*dec_reset)(nvma_dec *d, int full);
    int (*alloc)(nvma_dev *dev, int type, unsigned int size, nvma_mem *mem);
    void *pad1c;
    int (*release)(nvma_dev *dev, void *mem);
    void *pad24[2];
    void (*dec_update)(nvma_dec *d);
};
extern nvma_ops nvma_ops_obj __asm__("d_082c53f8");

struct nv_fifo {
    void *dev;
    int chid;
};

struct nvma_buf {
    char pad0[14];
    short busy;
};

struct nvma_disp_ctl {
    int x0;
    int x4;
    int x8;
    int xc;
    int x10;
    int x14;
    int x18;
};

struct nvma_out {
    int id;
    char pad4[408 - 4];
};

struct nvma_dev {
    char pad0[36];
    int client;
    int handle;
    char pad2c[88 - 44];
    nv_fifo *fifo;
    char pad5c[720 - 92];
    unsigned short pitch_align;
    unsigned short height_align;
    char pad2d4[740 - 724];
    unsigned int *lut[2];
    int notifier[2];
    nvma_buf *bufs;
    nvma_disp_ctl *ctl[2];
    char pad300[1092 - 768];
    nvma_out out[4];
};

struct nvma_timing {
    char pad0[12];
    unsigned int xc;
    unsigned int x10;
    unsigned int x14;
    unsigned int x18;
    int x1c;
    int x20;
    unsigned char b24;
    unsigned char b25;
};

struct nvma_dec {
    char pad0[32];
    nvma_dev *dev;
    unsigned char id;
    unsigned char ch;
    char pad26[2];
    unsigned short w;
    unsigned short h;
    char pad2c[48 - 44];
    nvma_timing *timing;
    char pad34[60 - 52];
    nvma_mem mem;
    char pad48[80 - 72];
    unsigned int *lut;
    nvma_buf *bufs[6];
    int handles[6];
};

struct nvma_head_msg {
    int size;
    int ch;
    int out;
    int id;
    int ch1;
    int x14;
    int x18;
    char pad1c[56 - 28];
    unsigned int x38;
    unsigned int x3c;
    unsigned int x40;
    unsigned int x44;
    unsigned int x48;
    unsigned int x4c;
    unsigned int x50;
    unsigned int x54;
    unsigned int x58;
    unsigned int x5c;
    unsigned int x60;
    unsigned int x64;
    int x68;
    int x6c;
};

struct nvma_pitch_msg {
    int one;
    int zero;
    int pitch;
    int ch;
};

struct nvma_bind_msg {
    int chid;
    int zero;
    int zero2;
    int notifier;
    int op;
    int offset;
    int handle;
};

struct nvma_ctl_msg {
    int id;
    int ch;
    int handle;
};

int nvma_rm_get(int client, int handle, int op, void *out) __asm__("FUN_0815b5a0");
int nvma_rm_control(int client, int handle, int op, void *msg) __asm__("FUN_0815b940");

template <class T> static inline void nv_align(T &v, unsigned int mask)
{
    v = (v + mask) & ~mask;
}

int nvma_dec_init(nvma_dec *d) __asm__("FUN_0814e580");
int nvma_dec_init(nvma_dec *d)
{
    nvma_dev *dev = d->dev;
    nv_fifo *f = dev->fifo;
    int out = dev->out[d->id].id;
    int ch = out & 7;
    d->ch = ch;
    nvma_head_msg g;
    nvma_pitch_msg p;
    nvma_bind_msg c;
    nvma_ctl_msg m;
    unsigned int pitch = d->w * 4;
    unsigned short h = d->h;
    unsigned int pa = dev->pitch_align - 1;
    unsigned int ha = dev->height_align - 1;
    nv_align(pitch, pa);
    nv_align(h, ha);
    {
        unsigned int q[6];
        q[0] = pitch;
        q[1] = h;
        q[2] = 8;
        q[3] = 0;
        if (nvma_rm_get(dev->client, dev->handle, 13, q)) {
            nvma_error = 3;
            return 0;
        }
        pitch = q[4];
        h = q[5] / q[4];
    }
    if (!nvma_ops_obj.alloc(dev, 6, 0x4000, &d->mem)) {
        nvma_error = 2;
        return 0;
    }
    c.chid = f->chid;
    c.offset = ch * 32;
    c.zero = 0;
    c.zero2 = 0;
    c.notifier = dev->notifier[ch];
    c.op = 0x82;
    if (nvma_rm_control(dev->client, dev->handle, 4, &c)) {
        nvma_error = 3;
        nvma_ops_obj.release(dev, &d->mem);
        return 0;
    }
    d->handles[0] = c.handle;
    c.chid = f->chid;
    c.zero = 0;
    c.notifier = dev->notifier[ch];
    c.op = 0x82;
    c.offset = ch * 32 + 16;
    c.zero2 = 0;
    if (nvma_rm_control(dev->client, dev->handle, 4, &c)) {
        nvma_error = 3;
        nvma_ops_obj.release(dev, &d->mem);
        return 0;
    }
    d->handles[1] = c.handle;
    d->handles[2] = dev->notifier[ch];
    c.chid = f->chid;
    nvma_buf *b = &dev->bufs[ch * 2];
    d->bufs[0] = b;
    d->bufs[1] = b + 1;
    c.zero = 0;
    c.zero2 = 0;
    c.notifier = 0;
    c.op = 0x82;
    c.offset = ch * 16 + 64;
    if (nvma_rm_control(dev->client, dev->handle, 4, &c)) {
        nvma_error = 3;
        nvma_ops_obj.release(dev, &d->mem);
        return 0;
    }
    m.id = ch + 0x83;
    m.ch = ch;
    m.handle = c.handle;
    dev->bufs[ch + 4].busy = -1;
    nvma_disp_ctl *k = dev->ctl[ch];
    k->x4 = 0;
    k->x8 = 0;
    k->x18 = d->mem.offset;
    k->xc = 0x24040;
    if (d->mem.id == 2) {
        k->x10 = 2;
        k->x14 = 2;
    } else {
        k->x10 = 1;
        k->x14 = 1;
    }
    k->x0 = 21;
    if (nvma_rm_control(dev->client, dev->handle, 5, &m)) {
        nvma_error = 3;
        nvma_ops_obj.release(dev, &d->mem);
    }
    memset(&g, 0, sizeof(g));
    g.size = 32;
    g.ch = ch;
    g.out = out;
    nvma_timing *t = d->timing;
    g.id = t->b24;
    g.ch1 = t->b25 + 1;
    g.x14 = 1;
    g.x18 = 1;
    g.x38 = t->x18 & 0xffff;
    g.x3c = t->xc & 0xffff;
    g.x40 = t->x10 & 0xffff;
    g.x48 = g.x40;
    g.x44 = (t->x10 >> 16) + g.x40;
    g.x4c = g.x44;
    g.x50 = t->x18 >> 16;
    g.x54 = t->xc >> 16;
    g.x58 = t->x14 & 0xffff;
    g.x60 = g.x58;
    g.x5c = (t->x14 >> 16) + g.x58;
    g.x64 = g.x5c;
    g.x68 = t->x1c * 10;
    g.x6c = t->x20;
    if (nvma_rm_control(dev->client, dev->handle, 1, &g)) {
        nvma_error = 3;
        nvma_ops_obj.release(dev, &d->mem);
        return 0;
    }
    p.one = 1;
    p.zero = 0;
    p.pitch = pitch;
    p.ch = ch;
    if (nvma_rm_control(dev->client, dev->handle, 2, &p)) {
        nvma_error = 3;
        nvma_ops_obj.release(dev, &d->mem);
    }
    nvma_ops_obj.dec_reset(d, 1);
    unsigned int *lut = d->lut = dev->lut[ch];
    for (int i = 0; i < 256; i++) {
        int v = (i << 2) | (i >> 6);
        *lut++ = (v << 20) | (v << 10) | v;
    }
    nvma_ops_obj.dec_update(d);
    return 1;
}
