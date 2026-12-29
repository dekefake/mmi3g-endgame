/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char d_Event[] __asm__("d_0977d9c4");
extern int g_domData __asm__("d_09779218");
extern int g_domData2 __asm__("d_09779640");
extern int g_domData3 __asm__("d_097794e8");
extern int g_domData4 __asm__("d_09779824");
extern int g_domData5 __asm__("d_0977a224");
extern int g_domData6 __asm__("d_09779b8c");
extern int g_domData7 __asm__("d_0977a354");
extern int g_domData8 __asm__("d_0977a5c8");
extern int g_domData9 __asm__("d_0977a564");
extern const char s_XMLHttpRequest[] __asm__("s_0977aa5c");
extern const char s_class[] __asm__("s_097791b0");
extern const char s_object[] __asm__("s_09728b20");
extern const char s_prototype[] __asm__("s_097791b8");
extern const char s_window[] __asm__("s_097791a8");

struct DomObject;
struct DomBody;
struct DomHandle;

struct DomObject {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
    int f_16;
    char pad0[4];
    int f_24;
    int f_28;
    int f_32;
    int f_36;
};

struct DomBody {
    int f_0;
    char pad0[136];
    int f_140;
};

struct DomHandle {
    struct DomBody *p_0;
};

void domInit(struct DomObject *a, int b) __asm__("FUN_08a946f8");
void domInit(struct DomObject *a, int b)
{
    a->f_4 = -1;
    a->f_0 = b;
    a->f_8 = 0;
}

void domNoop(void) __asm__("FUN_08a97000");
void domNoop(void) {}

const char *domNameWindow(void) __asm__("FUN_08a97010");
const char *domNameWindow(void) { return s_window; }

int domConst(void) __asm__("FUN_08a97028");
int domConst(void) { return -5; }

const char *domNameClass(void) __asm__("FUN_08a97114");
const char *domNameClass(void) { return s_class; }

void domNoop2(void) __asm__("FUN_08a9735c");
void domNoop2(void) {}

const char *domNamePrototype(void) __asm__("FUN_08a97438");
const char *domNamePrototype(void) { return s_prototype; }

const char *domNameObject(void) __asm__("FUN_08a97450");
const char *domNameObject(void) { return s_object; }

void domNoop3(void) __asm__("FUN_08a977a8");
void domNoop3(void) {}

int domIdentity(int a) __asm__("FUN_08a99844");
int domIdentity(int a) { return a; }

void domNoop4(void) __asm__("FUN_08a999a4");
void domNoop4(void) {}

int domGetField(struct DomObject *a) __asm__("FUN_08a9c0cc");
int domGetField(struct DomObject *a)
{
    return a->f_36;
}

int domConst2(void) __asm__("FUN_08a9e3a4");
int domConst2(void) { return 0; }

int domConst3(void) __asm__("FUN_08a9eb5c");
int domConst3(void) { return 0; }

void domSetField(struct DomObject *a) __asm__("FUN_08a9f33c");
void domSetField(struct DomObject *a)
{
    a->f_32 = (int)&g_domData;
}

void domSetField2(struct DomObject *a) __asm__("FUN_08a9f354");
void domSetField2(struct DomObject *a)
{
    a->f_24 = (int)&g_domData2;
}

void domSetField3(struct DomObject *a) __asm__("FUN_08a9f36c");
void domSetField3(struct DomObject *a)
{
    a->f_28 = (int)&g_domData3;
}

void domSetField4(struct DomObject *a) __asm__("FUN_08aa42d4");
void domSetField4(struct DomObject *a)
{
    a->f_32 = (int)&g_domData4;
}

void domSetField5(struct DomObject *a) __asm__("FUN_08aa42ec");
void domSetField5(struct DomObject *a)
{
    a->f_24 = (int)&g_domData5;
}

void domSetField6(struct DomObject *a) __asm__("FUN_08aa4304");
void domSetField6(struct DomObject *a)
{
    a->f_28 = (int)&g_domData6;
}

int domConst4(void) __asm__("FUN_08aa4f54");
int domConst4(void) { return 0; }

int domConst5(void) __asm__("FUN_08aa4f66");
int domConst5(void) { return 0; }

int domConst6(void) __asm__("FUN_08aa4f78");
int domConst6(void) { return 0; }

int domConst7(void) __asm__("FUN_08aa4fc8");
int domConst7(void) { return 0; }

int domConst8(void) __asm__("FUN_08aa4fda");
int domConst8(void) { return 0; }

void domSetField7(struct DomObject *a) __asm__("FUN_08aa4fec");
void domSetField7(struct DomObject *a)
{
    a->f_32 = (int)&g_domData7;
}

void domSetField8(struct DomObject *a) __asm__("FUN_08aa5004");
void domSetField8(struct DomObject *a)
{
    a->f_24 = (int)&g_domData8;
}

void domSetField9(struct DomObject *a) __asm__("FUN_08aa501c");
void domSetField9(struct DomObject *a)
{
    a->f_28 = (int)&g_domData9;
}

const char *domNameEvent(void) __asm__("FUN_08aa5398");
const char *domNameEvent(void) { return d_Event; }

int domConst9(void) __asm__("FUN_08aae6c4");
int domConst9(void) { return 1; }

int domIdentity2(int a, int b, int c) __asm__("FUN_08aae6d6");
int domIdentity2(int a, int b, int c) { return c; }

int domConst10(void) __asm__("FUN_08aae940");
int domConst10(void) { return 1; }

int domGetField2(struct DomHandle *a) __asm__("FUN_08aaec9c");
int domGetField2(struct DomHandle *a)
{
    return a->p_0->f_140;
}

int domGetField3(struct DomHandle *a) __asm__("FUN_08aaecb2");
int domGetField3(struct DomHandle *a)
{
    return a->p_0->f_0;
}

const char *domNameXMLHttpRequest(void) __asm__("FUN_08aaef14");
const char *domNameXMLHttpRequest(void) { return s_XMLHttpRequest; }

int domOp(struct DomObject *a) __asm__("FUN_08ab0898");
int domOp(struct DomObject *a)
{
    a->f_0 = -2;
    a->f_4 = 0;
    a->f_8 = 0;
    a->f_12 = 0;
    a->f_16 = 0;
    return 1;
}

int domConst11(void) __asm__("FUN_08ab0958");
int domConst11(void) { return 1; }

void domNoop5(void) __asm__("FUN_08ab096a");
void domNoop5(void) {}

void domNoop6(void) __asm__("FUN_08ab0be8");
void domNoop6(void) {}
