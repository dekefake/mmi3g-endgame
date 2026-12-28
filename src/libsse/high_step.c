#include "sse.h"
#include "level_math.h"

typedef struct {
    short from, to;
    int center;
    const float *w;
} Band;

typedef struct {
    float f64, f68, f72;
    int f76;
    float f80, f84, f88, f92, f96;
} Level;

typedef struct {
    int f0;
    unsigned f4;
    int f8, f12;
    short h16, h18, h20, h22, h24, h26, h28, h30, h32, h34;
    float f36, f40;
    const Band *f44;
    float *f48;
    short h52, h54, h56, h58;
    float *f60;
    Level level;
} HighStep;

typedef struct {
    float f0, f4, f8, f12;
    char p16[32];
    int f48, f52, f56, f60;
} Rec;

typedef struct {
    int f0;
    Rec *f4;
} Recs;

typedef struct {
    char p0[12];
    float *f12, *f16, *f20;
    int f24;
    Recs *f28;
} Stage;

typedef struct {
    char p0[87];
    char b87;
} Frame;

typedef struct {
    Complex *f0;
    float *f4, *f8, *f12;
    int f16;
    Rec *f20;
    int f24;
} HighOut;

int track_level(unsigned mode, float *a, float *r, short n, float up, float down, float thr, short m, float *q);
void follow_range(unsigned mode, float *x, short lo, short hi, float a, float b, float c, int flag, float *s);
void band_extend(float *a, float *b, const Band *rows, short limit, short gain, int mirror, short k0, short k1,
                 short k2, float *g, int *flag);
void cvec_dup_array(Complex *d, const Complex *s, int n);
void vec_log(const float *const src, float *const dst, const int n);

static __inline__ void to_level(const float *x, float *y)
{
    if (*x > 0.001f) {
        FloatBits u;
        short n;

        u.f = *x;
        n = (short)(((u.s.hi & 0x7f80) >> 7) - 126);
        u.s.hi = (u.s.hi & 0x807f) | 0x3f00;
        *y = (float)n * 301.03f - 808.53564f + (1228.801f - 422.2186f * u.f) * u.f;
    } else
        *y = -3000.0f;
}

int high_step(const Complex *a, const Complex *b, Frame *f, Stage *s, HighStep *o, HighOut *out)
{
    float *g = o->f48;
    float *mag = o->f48;
    Level *level;
    Level *hit;
    int i, j;
    short lo, hi;

    StarRec_PAL_memset(mag, 0, o->h52 * 4);
    for (i = o->h52; i < o->f8; i++) {
        float x = b[i].re > 0.0f ? b[i].re : -b[i].re;
        float y = b[i].im > 0.0f ? x + b[i].im : x - b[i].im;

        mag[i] = y;
    }
    for (i = o->f8; i < o->f12; i++) {
        float x = a[i].re > 0.0f ? a[i].re : -a[i].re;
        float y = a[i].im > 0.0f ? x + a[i].im : x - a[i].im;

        mag[i] = y;
    }
    level = &o->level;
    level->f76 = 0;
    hit = &o->level;
    level = &o->level;
    if (track_level(o->f4, mag, &o->level.f80, o->h52, o->level.f92, o->level.f96, o->level.f88, o->h58,
                    &o->level.f84) != 0) {
        __asm__("" : : "m" (o->h52));
        hit->f76 = 1;
    }
    follow_range(o->f4, mag, o->h52, o->h58, o->level.f68, o->level.f72, o->level.f64, o->level.f76, o->f60);
    if (f->b87 == 0 && o->f4 > 10)
        band_extend(mag, o->f60, o->f44, o->h28, o->h30, o->f0, o->h52, o->h54, o->h56, g, &out->f24);
    else
        out->f24 = 0;
    cvec_dup_array(out->f0, b, o->f8);
    StarRec_PAL_memcpy(out->f4, s->f12, o->f8 * 4);
    StarRec_PAL_memcpy(out->f8, s->f16, o->f8 * 4);
    StarRec_PAL_memcpy(out->f12, s->f20, o->f8 * 4);
    StarRec_PAL_memcpy(out->f20, s->f28->f4, out->f16 * sizeof(Rec));
    if (out->f24 != 0) {
        lo = o->h52;
        hi = o->f0 != 0 ? o->h56 : o->h54;
        for (i = lo; i <= hi; i++) {
            out->f0[i].re *= g[i] + 1.0f;
            out->f0[i].im *= g[i] + 1.0f;
            out->f4[i] *= g[i] + 1.0f;
            out->f8[i] *= (g[i] + 1.0f) * (g[i] + 1.0f);
        }
        vec_log(out->f8 + lo, out->f12 + lo, hi - lo + 1);
        for (i = 0; i < out->f16; i++) {
            if (out->f20[i].f52 > lo && out->f20[i].f48 < hi) {
                float sum = 0.0f;
                float y;

                for (j = out->f20[i].f48; j < out->f20[i].f52; j++)
                    sum += out->f8[j];
                sum = sum / out->f20[i].f56;
                to_level(&sum, &y);
                out->f20[i].f0 = y;
                out->f20[i].f12 = y - out->f20[i].f8;
            }
        }
    }
    if (o->f4 < 3000)
        o->f4++;
    return 0;
}
