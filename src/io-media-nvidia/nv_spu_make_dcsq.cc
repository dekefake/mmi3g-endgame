/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
extern "C" void *memcpy(void *d, const void *s, unsigned n);

struct hg_ent {
    int id;
    volatile int mode;
    int buf;
    char pad12[20 - 12];
    unsigned short x;
    unsigned short y0;
    unsigned short x1;
    unsigned short y1;
    char pad28[32 - 28];
    unsigned char color[4];
    unsigned char contrast[4];
    char pad40[100 - 40];
    int size;
    int hli_size;
    unsigned char hli[1];
};

struct hg_br {
    char pad0[16];
    unsigned char *dst;
    char pad20[4];
    unsigned short stride;
    char pad26[2];
    unsigned char *cmd;
    char pad32[0xc4 - 32];
    unsigned char *bufs[8];
};

int hg_make_dcsq(hg_br *r, hg_ent *e) __asm__("FUN_0825a2e0");
int hg_make_dcsq(hg_br *r, hg_ent *e)
{
    unsigned char *dst = r->dst;
    if (!dst)
        return 0x10000;
    unsigned char *src = r->bufs[e->buf];
    unsigned char *p = dst;
    int w = (e->x1 - e->x + 4) >> 2;
    if (w > r->stride)
        w = r->stride;
    for (int y = e->y0; y <= e->y1; y++) {
        memcpy(p, src, w);
        p += r->stride;
        src += 180;
    }
    p = r->cmd;
    int off = 0;
    int menu = e->mode & 1;
    if (menu == 0)
        off = 1;
    *p++ = off;
    *p++ = 3;
    *p++ = e->color[3] << 4 | e->color[2];
    *p++ = e->color[1] << 4 | e->color[0];
    *p++ = 4;
    *p++ = e->contrast[3] << 4 | e->contrast[2];
    *p++ = e->contrast[1] << 4 | e->contrast[0];
    *p++ = 5;
    *p++ = (e->x >> 4) & 0x3f;
    *p++ = (unsigned char)(e->x << 4) | ((e->x1 >> 8) & 3);
    *p++ = e->x1;
    *p++ = (e->y0 >> 4) & 0x3f;
    *p++ = (unsigned char)(e->y0 << 4) | ((e->y1 >> 8) & 3);
    *p++ = e->y1;
    e->size = 15;
    if (e->hli_size) {
        *p++ = 7;
        int n = e->hli_size + 2;
        *p++ = n >> 8;
        *p++ = n;
        memcpy(p, e->hli, e->hli_size);
        p += e->hli_size;
        e->size += e->hli_size + 3;
    }
    *p = 0xff;
    return 0;
}
