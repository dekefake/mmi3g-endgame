/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -fno-strict-aliasing */
/* asmtree-syms: memcpy=0x0804524c */
extern "C" void *memcpy(void *d, const void *s, unsigned int n);

struct nvma_mem {
    unsigned char id;
    char pad1[3];
    char *addr;
    int size;
};

struct nvma_yuv_surf;

struct nvma_dev {
    char pad0[88];
    void *fifo;
    char pad5c[148 - 92];
    void (*upload)(nvma_yuv_surf *s, unsigned int fourcc, unsigned short x, unsigned short y, unsigned short w,
                   unsigned short h, const char *src, int pitch);
    char pad98[0x304 - 152];
    void (*unbind_done)(void *fifo, void *slot, int r);
    int (*unbind)(void *fifo, void *slot);
    unsigned char bound;
    unsigned char yuv_bound;
};

struct nvma_ops {
    void *pad0[6];
    int (*alloc_linear)(nvma_dev *dev, int kind, int size, nvma_mem *mem);
    void *pad7;
    int (*release)(nvma_dev *dev, nvma_mem *mem);
};
extern nvma_ops nvma_ops_obj __asm__("nvma_ops_obj");
extern int nvma_error __asm__("nvma_yuv_surf_create_nvma_error");

struct nvma_rect {
    short x0;
    short y0;
    short x1;
    short y1;
};

struct nvma_hwobj {
    int id;
    int x4;
    int cls;
    int fmt;
};

struct nvma_yuv_surf {
    int type;
    nvma_dev *owner;
    char pad8[8];
    int fourcc2;
    int x20;
    unsigned short w;
    unsigned short h;
    nvma_dev *dev;
    int fourcc;
    unsigned short width;
    unsigned short height;
    char *uv;
    unsigned pitch;
    char pad48[40];
    nvma_hwobj hw;
    char pad104[8];
    nvma_mem mem;
};

void nvma_surf_flush(void *s, int mask) __asm__("FUN_0814dde0");
void nvma_surf_release(void *s, int f) __asm__("FUN_0814b140");
void nvma_dev_copy(nvma_dev *d, unsigned char id, char *dst, int dpitch, unsigned short w, unsigned short h, const char *src, int spitch, int flag) __asm__("FUN_0814aac0");

int nvma_yuv_surf_upload(nvma_yuv_surf *s, const nvma_rect *rect, unsigned int fourcc, const char **src, const int *pitches) __asm__("FUN_08147dc0");
int nvma_yuv_surf_upload(nvma_yuv_surf *s, const nvma_rect *rect, unsigned int fourcc, const char **src, const int *pitches)
{
    nvma_dev *dev = s->dev;
    void *fifo = dev->fifo;
    int ret = 1;
    int lock = 0;
    nvma_rect r;
    if (rect) {
        memcpy(&r, rect, 8);
        if (r.x0 < 0)
            r.x0 = 0;
        if (r.x1 > s->width)
            r.x1 = s->width;
        if (r.y0 < 0)
            r.y0 = 0;
        if (r.y1 > s->height)
            r.y1 = s->height;
        r.x0 = (r.x0 + 1) & ~1;
        r.x1 &= ~1;
        r.y0 = (r.y0 + 1) & ~1;
        r.y1 &= ~1;
        if (r.x0 >= r.x1 || r.y0 >= r.y1)
            return 1;
    } else {
        rect = &r;
        r.x0 = 0;
        r.y0 = 0;
        r.x1 = s->width;
        r.y1 = s->height;
    }
    int off;
    const char *p;
    int u = 2;
    int v = 1;
    nvma_surf_flush(s, 3);
    if (dev->yuv_bound)
        lock = dev->unbind(fifo, &s->hw);
    if (s->fourcc == 0x3231564e) {
        switch (fourcc) {
        case 0x3231564e:
            off = r.y0 * s->pitch + r.x0;
            p = src[0] + (r.y0 - rect->y0) * pitches[0] + (r.x0 - rect->x0);
            nvma_dev_copy(dev, s->mem.id, s->mem.addr + off, s->pitch, r.x1 - r.x0, r.y1 - r.y0, p, pitches[0], 1);
            r.y0 >>= 1;
            r.y1 >>= 1;
            off = r.y0 * s->pitch + r.x0;
            p = src[1] + (r.y0 - (rect->y0 >> 1)) * pitches[1] + (r.x0 - rect->x0);
            nvma_dev_copy(dev, s->mem.id, s->uv + off, s->pitch, r.x1 - r.x0, r.y1 - r.y0, p, pitches[1], 1);
            break;
        case 0x56555949:
            u = 1;
            v = 2;
        case 0x32315659:
            off = r.y0 * s->pitch + r.x0;
            p = src[0] + (r.y0 - rect->y0) * pitches[0] + (r.x0 - rect->x0);
            nvma_dev_copy(dev, s->mem.id, s->mem.addr + off, s->pitch, r.x1 - r.x0, r.y1 - r.y0, p, pitches[0], 1);
            r.x0 >>= 1;
            r.x1 >>= 1;
            r.y0 >>= 1;
            r.y1 >>= 1;
            off = r.y0 * s->pitch + r.x0;
            p = src[v] + (r.y0 - (rect->y0 >> 1)) * pitches[v] + (r.x0 - (rect->x0 >> 1));
            nvma_dev_copy(dev, s->mem.id, s->uv + off + 1, s->pitch, r.x1 - r.x0, r.y1 - r.y0, p, pitches[v], 2);
            p = src[u] + (r.y0 - (rect->y0 >> 1)) * pitches[u] + (r.x0 - (rect->x0 >> 1));
            nvma_dev_copy(dev, s->mem.id, s->uv + off, s->pitch, r.x1 - r.x0, r.y1 - r.y0, p, pitches[u], 2);
            break;
        case 0x32595559:
        case 0x59565955:
            p = src[0] + (r.y0 - rect->y0) * pitches[0];
            p += (r.x0 - rect->x0) * 2;
            dev->upload(s, fourcc, r.x0, r.y0, r.x1 - r.x0, r.y1 - r.y0, p, pitches[0]);
            break;
        default:
            nvma_error = 301;
            ret = 0;
            break;
        }
    }
    if (dev->yuv_bound)
        dev->unbind_done(fifo, &s->hw, lock);
    nvma_surf_release(s, 2);
    return ret;
}
