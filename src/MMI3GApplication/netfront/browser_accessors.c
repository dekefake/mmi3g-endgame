/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern int g_browserData __asm__("d_09a57640");
extern int g_browserData2 __asm__("d_09a5763c");
extern int g_browserData3 __asm__("d_09a57638");

struct BrowserObject;
struct BrowserBody;
struct BrowserHandle;

struct BrowserObject {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
    int f_16;
    int f_20;
    int f_24;
    int f_28;
    int f_32;
    int f_36;
    int f_40;
    int f_44;
    int f_48;
    char pad0[144];
    int f_196;
    int f_200;
    char pad1[8];
    int f_212;
    char pad2[504];
    int f_720;
};

struct BrowserBody {
    char pad0[41148];
    int f_41148;
    char pad1[1736];
    int f_42888;
    int f_42892;
};

struct BrowserHandle {
    struct BrowserBody *p_0;
};

int Shell_engine(struct BrowserObject *a) __asm__("FUN_089f75ae");
int Shell_engine(struct BrowserObject *a)
{
    return a->f_0;
}

void Page_beginLoad(struct BrowserObject *a) __asm__("FUN_089f7e2e");
void Page_beginLoad(struct BrowserObject *a)
{
    a->f_32 = 0;
}

void browserSetField(struct BrowserObject *a) __asm__("FUN_089fbc5c");
void browserSetField(struct BrowserObject *a)
{
    a->f_720 = 0;
}

int ThreadLock_init(struct BrowserObject *a) __asm__("FUN_089ff7b4");
int ThreadLock_init(struct BrowserObject *a)
{
    a->f_0 = 0;
    a->f_4 = 0;
    return 1;
}

void browserNoop(void) __asm__("FUN_08a00668");
void browserNoop(void) {}

void browserNoop2(void) __asm__("FUN_08a00818");
void browserNoop2(void) {}

int NodeList_first(struct BrowserObject *a) __asm__("FUN_08a0d430");
int NodeList_first(struct BrowserObject *a)
{
    return a->f_28;
}

int NodeList_count(struct BrowserObject *a) __asm__("FUN_08a0d50c");
int NodeList_count(struct BrowserObject *a)
{
    return a->f_32;
}

void setProxyPorts(int a, int b, int c) __asm__("FUN_08a119f8");
void setProxyPorts(int a, int b, int c)
{
    g_browserData = a;
    g_browserData2 = b;
    g_browserData3 = c;
}

void browserNoop3(void) __asm__("FUN_08a11bd0");
void browserNoop3(void) {}

int browserConst(void) __asm__("FUN_08a12278");
int browserConst(void) { return 0; }

void TypeFilter_destroy(void) __asm__("FUN_08a1256c");
void TypeFilter_destroy(void) {}

void browserInit(struct BrowserObject *a, int b) __asm__("FUN_08a15ac4");
void browserInit(struct BrowserObject *a, int b)
{
    a->f_0 = b;
    a->f_4 = 0;
    a->f_8 = 1;
    a->f_12 = 0;
    a->f_16 = 0;
    a->f_20 = 50;
    a->f_24 = 50;
    a->f_28 = 1;
    a->f_32 = 1;
    a->f_36 = 0;
    a->f_40 = 0;
    a->f_44 = 0;
    a->f_48 = 0;
}

void Observer_clear(void) __asm__("FUN_08a15af4");
void Observer_clear(void) {}

void browserNoop4(void) __asm__("FUN_08a16f28");
void browserNoop4(void) {}

void browserNoop5(void) __asm__("FUN_08a1b8ac");
void browserNoop5(void) {}

void browserNoop6(void) __asm__("FUN_08a1b8bc");
void browserNoop6(void) {}

void browserSetField2(struct BrowserObject *a, int b) __asm__("FUN_08a1bd64");
void browserSetField2(struct BrowserObject *a, int b)
{
    a->f_196 = b;
}

void browserSetField3(struct BrowserObject *a, int b) __asm__("FUN_08a1bd7a");
void browserSetField3(struct BrowserObject *a, int b)
{
    a->f_200 = b;
}

void browserSetField4(struct BrowserObject *a, int b) __asm__("FUN_08a1be1a");
void browserSetField4(struct BrowserObject *a, int b)
{
    a->f_212 = b;
}

int browserConst2(void) __asm__("FUN_08a1bf0c");
int browserConst2(void) { return 1; }

void browserInit2(struct BrowserHandle *a) __asm__("FUN_08a1ddd4");
void browserInit2(struct BrowserHandle *a)
{
    a->p_0->f_42892 = 0;
    a->p_0->f_42888 = 0;
}

void *browserInnerAddr(struct BrowserHandle *obj) __asm__("FUN_08a1fd14");
void *browserInnerAddr(struct BrowserHandle *obj) { return &obj->p_0->f_41148; }

void browserSetField5(struct BrowserObject *a, int b) __asm__("FUN_08a1ffa0");
void browserSetField5(struct BrowserObject *a, int b)
{
    a->f_20 = b;
}
