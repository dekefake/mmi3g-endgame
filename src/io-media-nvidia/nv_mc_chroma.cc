/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
struct nv_mc {
    char pad0[0x1b8];
    int off;

    void chroma(int w, int h, int x, int y, const int *mv, int n, int m, const unsigned char *su,
                const unsigned char *sv, int stride, unsigned char *du, unsigned char *dv) __asm__("FUN_08288860");
};

static inline int clip(int v, int hi)
{
    int r = 0;
    if (v >= 0) {
        r = v;
        if (v > hi)
            r = hi;
    }
    return r;
}

void nv_mc::chroma(int w, int h, int x, int y, const int *mv, int n, int m, const unsigned char *su,
                   const unsigned char *sv, int stride, unsigned char *du, unsigned char *dv)
{
    int i, j, ix, iy, fx, fy;
    int s0, l1, l0, o, p, a, b, c, d, e, f, g, k;
    if (off)
        return;
    fx = mv[0] & 7;
    fy = mv[1] & 7;
    ix = (x >> 1) + (mv[0] >> 3);
    iy = (y >> 1) + (mv[1] >> 3);
    if (ix >= 0 && iy >= 0 && ix < w - 9 && iy < h - 9) {
        int row = stride * iy;
        if (fx && fy) {
            for (i = 0; i < m / 2; i++) {
                o = row + ix;
                p = i << 3;
                for (j = 0; j < n / 2; j++, p++) {
                    a = su[o];
                    b = su[o + 1];
                    c = su[o + stride];
                    d = su[o + stride + 1];
                    e = sv[o];
                    f = sv[o + 1];
                    g = sv[o + stride];
                    k = sv[o + stride + 1];
                    o++;
                    du[p] = ((8 - fx) * fy * c + fx * fy * d + ((8 - fx) * (8 - fy) * a + fx * (8 - fy) * b) + 32) >> 6;
                    dv[p] = ((8 - fx) * fy * g + fx * fy * k + ((8 - fx) * (8 - fy) * e + fx * (8 - fy) * f) + 32) >> 6;
                }
                row += stride;
            }
        } else if (fx) {
            for (i = 0; i < m / 2; i++) {
                o = row + ix;
                p = i << 3;
                for (j = 0; j < n / 2; j++, p++) {
                    a = su[o];
                    b = su[o + 1];
                    e = sv[o];
                    f = sv[o + 1];
                    o++;
                    du[p] = (((8 - fx) * a + fx * b) * 8 + 32) >> 6;
                    dv[p] = (((8 - fx) * e + fx * f) * 8 + 32) >> 6;
                }
                row += stride;
            }
        } else if (fy) {
            for (i = 0; i < m / 2; i++) {
                o = row + ix;
                p = i << 3;
                for (j = 0; j < n / 2; j++, p++) {
                    a = su[o];
                    c = su[o + stride];
                    e = sv[o];
                    g = sv[o + stride];
                    o++;
                    du[p] = (((8 - fy) * a + fy * c) * 8 + 32) >> 6;
                    dv[p] = (((8 - fy) * e + fy * g) * 8 + 32) >> 6;
                }
                row += stride;
            }
        } else {
            for (i = 0; i < m / 2; i++) {
                o = row + ix;
                p = i << 3;
                for (j = 0; j < n / 2; j++, p++) {
                    a = su[o];
                    e = sv[o];
                    o++;
                    du[p] = (a * 64 + 32) >> 6;
                    dv[p] = (e * 64 + 32) >> 6;
                }
                row += stride;
            }
        }
    } else if (fx || fy) {
        for (i = 0; i < m / 2; i++) {
            int y0 = clip(iy + i, h - 1);
            int y1 = clip(iy + i + 1, h - 1);
            l0 = stride * y0;
            l1 = stride * y1;
            for (j = 0; j < n / 2; j++) {
                int x0 = clip(ix + j, w - 1);
                int x1 = clip(ix + j + 1, w - 1);
                s0 = su[l0 + x0];
                int s1 = su[l0 + x1];
                int s2 = su[l1 + x0];
                int s3 = su[l1 + x1];
                du[i * 8 + j] = ((8 - fx) * fy * s2 + fx * fy * s3 + ((8 - fx) * (8 - fy) * s0 + fx * (8 - fy) * s1) + 32) >> 6;
                s0 = sv[l0 + x0];
                s1 = sv[l0 + x1];
                s2 = sv[l1 + x0];
                s3 = sv[l1 + x1];
                dv[i * 8 + j] = ((8 - fx) * fy * s2 + fx * fy * s3 + ((8 - fx) * (8 - fy) * s0 + fx * (8 - fy) * s1) + 32) >> 6;
            }
        }
    } else {
        for (i = 0; i < m / 2; i++) {
            int y0 = clip(iy + i, h - 1);
            l0 = stride * y0;
            for (j = 0; j < n / 2; j++) {
                int x0 = clip(ix + j, w - 1);
                s0 = su[l0 + x0];
                du[i * 8 + j] = (s0 * 64 + 32) >> 6;
                int s1 = sv[l0 + x0];
                dv[i * 8 + j] = (s1 * 64 + 32) >> 6;
            }
        }
    }
}
