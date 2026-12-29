/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce= -lsda=_ZN8CNvTrace5TraceE12NvTraceLevelPKc17__builtin_va_list=0837c4de */
/* asmtree-syms: _Znaj=0x08044fdc _ZdaPv=0x08045984 atexit=0x08045b1c strcmp=0x08045a50 */
#include "nv_trace_lsda.h"
extern "C" int atexit(void (*f)(void));
extern "C" void *_Znaj(unsigned int n);
extern "C" void _ZdaPv(void *p);
extern "C" int strcmp(const char *a, const char *b);

struct nv_trace {
    int x0;
    int x4;
    int level;
    int size;
    char *buf;
};

extern nv_trace nv_trace_obj __asm__("nv_trace_obj");
extern char nv_trace_guard __asm__("nv_trace_guard");
extern char nv_mutex_obj __asm__("nv_mutex_obj");

void nv_trace_print(nv_trace *t, int level, const char *fmt, ...) __asm__("FUN_080a2960");
void nv_mutex_destroy(void *m) __asm__("FUN_08165400");
void dsp_codec_trace_tcf(void) __asm__("FUN_08144880");

static inline nv_trace *nv_trace_get(void)
{
    if (__builtin_expect(nv_trace_guard == 0, 0)) {
        nv_trace *t = &nv_trace_obj;
        t->x0 = 1;
        t->x4 = 0;
        t->level = 3;
        t->size = 0x2000;
        t->buf = (char *)_Znaj(0x2000);
        nv_trace_guard = 1;
        atexit(dsp_codec_trace_tcf);
    }
    return &nv_trace_obj;
}


struct DspAvsync;
struct DspAvsyncVt {
    void *v[22];
    int (*detach)(DspAvsync *a, void *h);
};
struct DspAvsync {
    DspAvsyncVt *vt;
};

struct DspHandle {
    char pad[20];
    unsigned short cfg_size;
};

struct DspCodec {
    void *vptr;
    int open;
    int x8;
    int x12;
    int dev;
    DspHandle *h;
    int x24;
    DspAvsync *avsync;
};

int dsp_codec_config(int dev, DspHandle *h, void *buf, int size) __asm__("FUN_08146100");
int dsp_codec_cmd_d40(int dev, DspHandle *h) __asm__("FUN_08146d40");
int dsp_codec_cmd_7c0(int dev, DspHandle *h) __asm__("FUN_081467c0");
int dsp_codec_cmd_ce0(int dev, DspHandle *h) __asm__("FUN_08146ce0");

int dsp_codec_configure(DspCodec *c, void *buf, int size) __asm__("FUN_081446c0");
int dsp_codec_configure(DspCodec *c, void *buf, int size)
{
    if (__builtin_expect(c->open == 0, 0))
        return 0x8000000a;
    if (__builtin_expect(c->h->cfg_size != size, 0)) {
        nv_trace_print(nv_trace_get(), 1, "*** Struct size mismatch in configure call, DSP side = %d, Host side = %d\n", c->h->cfg_size, size);
        return 0x8000000a;
    }
    if (dsp_codec_config(c->dev, c->h, buf, size))
        return 0x8000000a;
    return 0;
}

int dsp_codec_op_7c0(DspCodec *c) __asm__("FUN_081447c0");
int dsp_codec_op_7c0(DspCodec *c)
{
    if (__builtin_expect(c->open == 0, 0))
        return 0x8000000a;
    if (dsp_codec_cmd_d40(c->dev, c->h))
        return 0x8000000a;
    return 0;
}

int dsp_codec_op_800(DspCodec *c) __asm__("FUN_08144800");
int dsp_codec_op_800(DspCodec *c)
{
    if (__builtin_expect(c->open == 0, 0))
        return 0x8000000a;
    if (dsp_codec_cmd_7c0(c->dev, c->h))
        return 0x8000000a;
    return 0;
}

int dsp_codec_op_840(DspCodec *c) __asm__("FUN_08144840");
int dsp_codec_op_840(DspCodec *c)
{
    if (__builtin_expect(c->open == 0, 0))
        return 0x8000000a;
    if (dsp_codec_cmd_ce0(c->dev, c->h))
        return 0x8000000a;
    return 0;
}

void dsp_codec_trace_tcf(void)
{
    if (nv_trace_obj.buf)
        _ZdaPv(nv_trace_obj.buf);
}

void dsp_codec_mutex_tcf(void) __asm__("FUN_081448c0");
void dsp_codec_mutex_tcf(void)
{
    nv_mutex_destroy(&nv_mutex_obj);
}

int dsp_codec_id(const char *name) __asm__("FUN_081448e0");
int dsp_codec_id(const char *name)
{
    if (__builtin_expect(!strcmp(name, "MP2V"), 0))
        return 0;
    if (__builtin_expect(!strcmp(name, "MPG4"), 0))
        return 3;
    if (__builtin_expect(!strcmp(name, "PCM"), 0))
        return 12;
    if (__builtin_expect(!strcmp(name, "MP3DEC"), 0))
        return 7;
    if (__builtin_expect(!strcmp(name, "MP3ENC"), 0))
        return 14;
    if (__builtin_expect(!strcmp(name, "AC3DEC"), 0))
        return 6;
    if (__builtin_expect(!strcmp(name, "WMADEC"), 0))
        return 9;
    if (__builtin_expect(!strcmp(name, "WMVDEC"), 0))
        return 4;
    if (__builtin_expect(!strcmp(name, "DIV3"), 0))
        return 5;
    if (__builtin_expect(!strcmp(name, "DTSDEC"), 0))
        return 10;
    if (__builtin_expect(!strcmp(name, "AACDEC"), 0))
        return 13;
    return 24;
}
