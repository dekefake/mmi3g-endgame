/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -fno-gcse */
struct nvma_ring {
    int handle;
    void *dev;
    int cur;
    int max;
    int end;
    int put;
    unsigned int *buf;
    unsigned char flush;
    char pad1d[64 - 29];
    char b64;
    unsigned char ext;
    char pad66[2];
    int chan;
};

unsigned char nvma_ring_slots[3][64] = {
    {
        0, 1, 8, 16, 9, 2, 3, 10, 17, 24, 32, 25, 18, 11, 4, 5, 12, 19, 26, 33, 40, 48, 41, 34, 27,
        20, 13, 6, 7, 14, 21, 28, 35, 42, 49, 56, 57, 50, 43, 36, 29, 22, 15, 23, 30, 37, 44, 51,
        58, 59, 52, 45, 38, 31, 39, 46, 53, 60, 61, 54, 47, 55, 62, 63
    },
    {
        0, 8, 16, 24, 1, 9, 2, 10, 17, 25, 32, 40, 48, 56, 57, 49, 41, 33, 26, 18, 3, 11, 4, 12,
        19, 27, 34, 42, 50, 58, 35, 43, 51, 59, 20, 28, 5, 13, 6, 14, 21, 29, 36, 44, 52, 60, 37,
        45, 53, 61, 22, 30, 7, 15, 23, 31, 38, 46, 54, 62, 39, 47, 55, 63
    },
    {
        0, 1, 2, 3, 8, 9, 16, 17, 10, 11, 4, 5, 6, 7, 15, 14, 13, 12, 19, 18, 24, 25, 32, 33, 26,
        27, 20, 21, 22, 23, 28, 29, 30, 31, 34, 35, 40, 41, 48, 49, 42, 43, 36, 37, 38, 39, 44, 45,
        46, 47, 50, 51, 56, 57, 58, 59, 52, 53, 54, 55, 60, 61, 62, 63
    }
};
void nvma_ring_reserve(nvma_ring *r, unsigned int n) __asm__("FUN_0815e880");
const unsigned int *nvma_ring_pack(nvma_ring *r, const unsigned int *a, int fmt) __asm__("FUN_081609e0");

const unsigned int *nvma_ring_pack(nvma_ring *r, const unsigned int *a, int fmt)
{
    unsigned int buf[32];
    unsigned int *w;
    unsigned int p, v;
    unsigned int mask = 0;
    int n = 0;
    if (fmt == 3) {
        for (;; a++) {
            v = *a & 0x0fff0000;
            p = (*a >> 1) & 63;
            unsigned int bit = 1 << (p >> 1);
            w = &buf[p >> 1];
            if (p & 1) {
                v >>= 10;
                if (mask & bit) {
                    *w = (*w ^ 0x40000) | v;
                } else {
                    *w = (p >> 1) * 2 | v | 0x80000000;
                    mask |= bit;
                    n++;
                }
            } else {
                v <<= 3;
                if (mask & bit) {
                    *w = (*w ^ 0x80000000) | v;
                } else {
                    *w = p | v | 0x40000;
                    mask |= bit;
                    n++;
                }
            }
            if (*a & 1)
                break;
        }
    } else {
        const unsigned char *t = nvma_ring_slots[fmt];
        int i = -1;
        for (;; a++) {
            v = *a & 0x0fff0000;
            p = t[i += ((*a >> 1) & 63) + 1];
            unsigned int bit = 1 << (p >> 1);
            w = &buf[p >> 1];
            if (p & 1) {
                v >>= 10;
                if (mask & bit) {
                    *w = (*w ^ 0x40000) | v;
                } else {
                    *w = (p >> 1) * 2 | v | 0x80000000;
                    mask |= bit;
                    n++;
                }
            } else {
                v <<= 3;
                if (mask & bit) {
                    *w = (*w ^ 0x80000000) | v;
                } else {
                    *w = p | v | 0x40000;
                    mask |= bit;
                    n++;
                }
            }
            if (*a & 1)
                break;
        }
    }
    w = buf;
    nvma_ring_reserve(r, n + 1);
    if (r->ext)
        r->buf[r->put++] = (r->chan << 8) | 0x60000003;
    else
        r->buf[r->put++] = 0x60000000;
    unsigned int *q = r->buf + r->put;
    while (mask > 1) {
        if (mask & 1)
            *q++ = *w;
        mask >>= 1;
        w++;
    }
    *w |= 1;
    *q = *w;
    r->put += n;
    return a + 1;
}
