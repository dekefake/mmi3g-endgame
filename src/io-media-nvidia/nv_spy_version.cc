/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -fno-strict-aliasing */
/* asmtree-syms: strstr=0x080456cc atoi=0x08045ca8 sprintf=0x08045aec _Znaj=0x08044fdc atexit=0x08045b1c */
extern "C" char *strstr(const char *s, const char *n);
extern "C" int atoi(const char *s);
extern "C" int sprintf(char *b, const char *fmt, ...);
extern "C" int atexit(void (*f)(void));
extern "C" void *_Znaj(unsigned int n);

struct nv_trace {
    int x0;
    int x4;
    int level;
    int size;
    char *buf;
};

extern nv_trace nv_trace_obj __asm__("nv_trace_obj");
extern char nv_trace_guard __asm__("nv_trace_guard");

void nv_trace_print(nv_trace *t, int level, const char *fmt, ...) __asm__("FUN_080a2960");
void nv_spy_trace_tcf(void) __asm__("FUN_0816cb40");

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
        atexit(nv_spy_trace_tcf);
    }
    return &nv_trace_obj;
}

extern const char s_ntsc[] __asm__("s_082b5d0c");
extern const char s_external[] __asm__("s_082b5d18");
extern const char s_internal[] __asm__("s_082b5d24");
extern const char s_standard_fmt[] __asm__("s_082b5d30");
extern const char s_no_health[] __asm__("s_082b5d64");

extern const char nv_spy_version_space[] = " ";
extern const char nv_spy_version_change[] = "$Change: 3201412 $";
extern const char nv_spy_version_version[] = "6.0097";
extern const char nv_spy_version_date[] = "Dec  9 2008";
extern const char nv_spy_version_time[] = "07:43:41";
extern const char nv_spy_version_build[] = "0033";
extern const char nv_spy_version_build_fmt[] = "nMSDK Build %d_%d_%d, Identifier:%s.%s, Timestamp:%s %s";
#define S_PAL ((const char *)0x082b5d14)

struct NvVideoStd {
    int std;
    int w;
    int h;
    int src;
    int x16;
};

struct INvTarget {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int GetStandard(NvVideoStd *s);
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int GetInfo(char *buf, int *n);
};

struct INvHealth;
struct INvHealthVt {
    void *x0[6];
    int (*Check)(INvHealth *h);
};
struct INvHealth {
    INvHealthVt *vt;
};

INvHealth *nv_health_get(void) __asm__("FUN_081426c0");

struct NvSpyBase {
    char x0[52];
    INvTarget *target;
};

struct NvVersionReply {
    int x0;
    int x4;
    int err;
    int change;
    int major;
    int date;
};

struct NvStdReply {
    int x0;
    int x4;
    int err;
    int valid;
    char text[1];
};

struct NvInfoReply {
    int x0;
    int x4;
    int err;
    int n;
    char buf[1];
};

struct NvSpyHandler {
    char x0[124];
    NvSpyBase base;
    char xb4[8];
    union {
        NvVersionReply ver;
        NvStdReply std;
        NvInfoReply info;
        char raw[0x418];
    };
    int len;
};

bool nv_spy_get_version(NvSpyHandler *s) __asm__("FUN_0816bfa0");
bool nv_spy_get_version(NvSpyHandler *const s)
{
    NvVersionReply *r = &s->ver;
    r->change = atoi(strstr(nv_spy_version_change, nv_spy_version_space));
    r->date = 20081209;
    r->major = 39;
    s->len = 1005;
    sprintf(s->raw + 0x18, nv_spy_version_build_fmt, atoi(strstr(nv_spy_version_change, nv_spy_version_space)), 39, 20081209, nv_spy_version_version, nv_spy_version_build, nv_spy_version_date, nv_spy_version_time);
    r->err = 0;
    return true;
}
