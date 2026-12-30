/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern int g_jsData __asm__("d_09a57644");
extern const char s_Activation[] __asm__("s_0979de24");
extern const char s_Date[] __asm__("s_097a0924");
extern const char s_Error[] __asm__("s_097a0d59");
extern const char s_Function[] __asm__("s_097a08ff");
extern const char s_Math[] __asm__("s_097a0951");
extern const char s_Number[] __asm__("s_097a091d");
extern const char s_Object[] __asm__("s_097a08f8");
extern const char s_RegExp[] __asm__("s_097a0ef3");
extern const char s_String[] __asm__("s_097a090e");
extern const char s_function[] __asm__("s_097a09ba");
extern const char s_object[] __asm__("s_097a09b3");

struct JsObject;
struct JsBody;
struct JsHandle;

struct JsObject {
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
    char pad0[4];
    int f_44;
    int f_48;
    char pad1[5896];
    int f_5948;
};

struct JsBody {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
    char pad0[16];
    int f_32;
    char pad1[8];
    int f_44;
    char pad2[4];
    int f_52;
    char pad3[40];
    int f_96;
    char pad4[16];
    int f_116;
};

struct JsHandle {
    struct JsBody *p_0;
};

int jsConst(void) __asm__("FUN_08bc021c");
int jsConst(void) { return 0; }

int View_fromWindow(int a) __asm__("FUN_08bc030c");
int View_fromWindow(int a) { return a; }

void jsSetField(struct JsObject *a) __asm__("FUN_08bcc548");
void jsSetField(struct JsObject *a)
{
    a->f_5948 = 0;
}

void jsNoop(void) __asm__("FUN_08bcc560");
void jsNoop(void) {}

void jsSetField2(struct JsHandle *a, int b) __asm__("FUN_08bcc660");
void jsSetField2(struct JsHandle *a, int b)
{
    a->p_0->f_32 = b;
}

void jsSetField3(struct JsHandle *a, int b) __asm__("FUN_08bcc746");
void jsSetField3(struct JsHandle *a, int b)
{
    a->p_0->f_44 = b;
}

const char *jsNameDate(void) __asm__("FUN_08bccad8");
const char *jsNameDate(void) { return s_Date; }

int jsConst2(void) __asm__("FUN_08bcdc34");
int jsConst2(void) { return 1; }

void jsNoop2(void) __asm__("FUN_08bcdc46");
void jsNoop2(void) {}

const char *jsNameError(void) __asm__("FUN_08bcdce4");
const char *jsNameError(void) { return s_Error; }

const char *jsNameObject(void) __asm__("FUN_08bce3e8");
const char *jsNameObject(void) { return s_Object; }

const char *jsNameActivation(void) __asm__("FUN_08bceb44");
const char *jsNameActivation(void) { return s_Activation; }

int jsOp(int a, int b, int c, struct JsObject *d) __asm__("FUN_08bced94");
int jsOp(int a, int b, int c, struct JsObject *d)
{
    d->f_0 = 0;
    return 0;
}

int jsConst3(void) __asm__("FUN_08bceea8");
int jsConst3(void) { return 0; }

int jsConst4(void) __asm__("FUN_08bceeba");
int jsConst4(void) { return -5; }

int jsConst5(void) __asm__("FUN_08bceecc");
int jsConst5(void) { return -5; }

const char *jsNameFunction(void) __asm__("FUN_08bcefe0");
const char *jsNameFunction(void) { return s_Function; }

const char *jsNameFunction2(void) __asm__("FUN_08bceff8");
const char *jsNameFunction2(void) { return s_function; }

const char *jsNameFunction3(void) __asm__("FUN_08bcf1a8");
const char *jsNameFunction3(void) { return s_Function; }

int jsConst6(void) __asm__("FUN_08bd15cc");
int jsConst6(void) { return 0; }

int jsGetField(struct JsHandle *a) __asm__("FUN_08bd1b24");
int jsGetField(struct JsHandle *a)
{
    return a->p_0->f_0;
}

int jsGetField2(struct JsHandle *a) __asm__("FUN_08bd1b38");
int jsGetField2(struct JsHandle *a)
{
    return a->p_0->f_4;
}

void jsSetField4(struct JsHandle *a, int b) __asm__("FUN_08bd1b66");
void jsSetField4(struct JsHandle *a, int b)
{
    a->p_0->f_8 = b;
}

void *jsInnerAddr(struct JsHandle *obj) __asm__("FUN_08bd1b7a");
void *jsInnerAddr(struct JsHandle *obj) { return &obj->p_0->f_12; }

int jsGetField3(struct JsHandle *a) __asm__("FUN_08bd1b8e");
int jsGetField3(struct JsHandle *a)
{
    return a->p_0->f_4;
}

int jsOp2(struct JsHandle *a) __asm__("FUN_08bd1f38");
int jsOp2(struct JsHandle *a)
{
    a->p_0->f_0 = a->p_0->f_0 + 1;
    return a;
}

int jsGetField4(struct JsHandle *a) __asm__("FUN_08bd1fa4");
int jsGetField4(struct JsHandle *a)
{
    return a->p_0->f_0;
}

void jsSetField5(struct JsHandle *a, int b) __asm__("FUN_08bd1fb8");
void jsSetField5(struct JsHandle *a, int b)
{
    a->p_0->f_0 = b;
}

int jsOp3(struct JsHandle *a, int b) __asm__("FUN_08bd2014");
int jsOp3(struct JsHandle *a, int b)
{
    a->p_0->f_4 = b;
    return b;
}

int jsOp4(struct JsObject *a, int b) __asm__("FUN_08bd31b0");
int jsOp4(struct JsObject *a, int b)
{
    a->f_0 = b;
    a->f_4 = 0;
    a->f_8 = 0;
    a->f_12 = 0;
    return 1;
}

void jsSetField6(struct JsObject *a) __asm__("FUN_08bd3260");
void jsSetField6(struct JsObject *a)
{
    a->f_0 = 0;
}

const char *jsNameMath(void) __asm__("FUN_08bd3438");
const char *jsNameMath(void) { return s_Math; }

const char *jsNameNumber(void) __asm__("FUN_08bd47d4");
const char *jsNameNumber(void) { return s_Number; }

int jsOp5(struct JsObject *a, int b) __asm__("FUN_08bd5250");
int jsOp5(struct JsObject *a, int b)
{
    a->f_0 = b;
    a->f_4 = 0;
    a->f_8 = 0;
    return 1;
}

int jsIdentity(int a) __asm__("FUN_08bd55a8");
int jsIdentity(int a) { return a; }

void jsNoop3(void) __asm__("FUN_08bd567c");
void jsNoop3(void) {}

const char *jsNameObject2(void) __asm__("FUN_08bd6138");
const char *jsNameObject2(void) { return s_Object; }

const char *jsNameObject3(void) __asm__("FUN_08bd61b8");
const char *jsNameObject3(void) { return s_object; }

void jsNoop4(void) __asm__("FUN_08bd68d0");
void jsNoop4(void) {}

const char *jsNameObject4(void) __asm__("FUN_08bd75c0");
const char *jsNameObject4(void) { return s_Object; }

const char *jsNameObject5(void) __asm__("FUN_08bd75d8");
const char *jsNameObject5(void) { return s_object; }

int jsConst7(void) __asm__("FUN_08bd75f0");
int jsConst7(void) { return 0; }

int jsConst8(void) __asm__("FUN_08bd7602");
int jsConst8(void) { return 1; }

int jsConst9(void) __asm__("FUN_08bd7614");
int jsConst9(void) { return -5; }

int jsConst10(void) __asm__("FUN_08bd7626");
int jsConst10(void) { return 0; }

int jsConst11(void) __asm__("FUN_08bd7638");
int jsConst11(void) { return 1; }

int jsConst12(void) __asm__("FUN_08bd764a");
int jsConst12(void) { return -5; }

int jsConst13(void) __asm__("FUN_08bd765c");
int jsConst13(void) { return -5; }

void jsNoop5(void) __asm__("FUN_08bd766e");
void jsNoop5(void) {}

int jsGetField5(struct JsHandle *a) __asm__("FUN_08bd82b8");
int jsGetField5(struct JsHandle *a)
{
    return a->p_0->f_8;
}

int jsGetField6(struct JsHandle *a) __asm__("FUN_08bd82fe");
int jsGetField6(struct JsHandle *a)
{
    return a->p_0->f_0;
}

int jsGetField7(struct JsHandle *a) __asm__("FUN_08bd83f8");
int jsGetField7(struct JsHandle *a)
{
    return a->p_0->f_116;
}

void jsNoop6(void) __asm__("FUN_08bdc5ec");
void jsNoop6(void) {}

const char *jsNameRegExp(void) __asm__("FUN_08bdcfb0");
const char *jsNameRegExp(void) { return s_RegExp; }

const char *jsNameString(void) __asm__("FUN_08bde0ac");
const char *jsNameString(void) { return s_String; }

void jsNoop7(void) __asm__("FUN_08be0e9c");
void jsNoop7(void) {}

void jsSetField7(struct JsHandle *a, int b) __asm__("FUN_08be0fe0");
void jsSetField7(struct JsHandle *a, int b)
{
    a->p_0->f_96 = b;
}

int jsConst14(void) __asm__("FUN_08be12f8");
int jsConst14(void) { return 0; }

void jsNoop8(void) __asm__("FUN_08be9398");
void jsNoop8(void) {}

void jsNoop9(void) __asm__("FUN_08be9408");
void jsNoop9(void) {}

void jsNoop10(void) __asm__("FUN_08be9b70");
void jsNoop10(void) {}

int PageIsClosing(void) __asm__("FUN_08bf04f4");
int PageIsClosing(void)
{
    return g_jsData;
}

int jsGetField8(struct JsObject *a) __asm__("FUN_08bf050c");
int jsGetField8(struct JsObject *a)
{
    return a->f_4;
}

int jsGetField9(struct JsObject *a) __asm__("FUN_08bf0574");
int jsGetField9(struct JsObject *a)
{
    return a->f_48;
}

void jsSetField8(struct JsObject *a) __asm__("FUN_08bf05a4");
void jsSetField8(struct JsObject *a)
{
    a->f_0 = 1;
}

int jsGetField10(struct JsObject *a) __asm__("FUN_08bf05d4");
int jsGetField10(struct JsObject *a)
{
    return a->f_0;
}

int jsGetField11(struct JsObject *a) __asm__("FUN_08bf0650");
int jsGetField11(struct JsObject *a)
{
    return a->f_16;
}

int jsGetField12(struct JsObject *a) __asm__("FUN_08bf0662");
int jsGetField12(struct JsObject *a)
{
    return a->f_20;
}

int jsGetField13(struct JsObject *a) __asm__("FUN_08bf0674");
int jsGetField13(struct JsObject *a)
{
    return a->f_24;
}

void jsSetField9(struct JsObject *a) __asm__("FUN_08bf0686");
void jsSetField9(struct JsObject *a)
{
    a->f_44 = 0;
}

void jsSetField10(struct JsObject *a, int b) __asm__("FUN_08bf06cc");
void jsSetField10(struct JsObject *a, int b)
{
    a->f_4 = b;
}

void jsNoop11(void) __asm__("FUN_08bf0948");
void jsNoop11(void) {}

void jsNoop12(void) __asm__("FUN_08bf0958");
void jsNoop12(void) {}

void jsNoop13(void) __asm__("FUN_08bf0968");
void jsNoop13(void) {}

void jsNoop14(void) __asm__("FUN_08bf0978");
void jsNoop14(void) {}

int jsGetField14(struct JsObject *a) __asm__("FUN_08bf0ba8");
int jsGetField14(struct JsObject *a)
{
    return a->f_8;
}

void jsNoop15(void) __asm__("FUN_08bf0c34");
void jsNoop15(void) {}

void jsNoop16(void) __asm__("FUN_08bfd668");
void jsNoop16(void) {}

int jsGetField15(struct JsObject *a) __asm__("FUN_08bfec60");
int jsGetField15(struct JsObject *a)
{
    return a->f_4;
}

void jsSetField11(struct JsObject *a) __asm__("FUN_08bff3bc");
void jsSetField11(struct JsObject *a)
{
    a->f_0 = -1;
}

void jsNoop17(void) __asm__("FUN_08c000b0");
void jsNoop17(void) {}

void jsNoop18(void) __asm__("FUN_08c00264");
void jsNoop18(void) {}

void jsNoop19(void) __asm__("FUN_08c00f0e");
void jsNoop19(void) {}

void jsNoop20(void) __asm__("FUN_08c00f1e");
void jsNoop20(void) {}

void jsInit(struct JsObject *a) __asm__("FUN_08c02c38");
void jsInit(struct JsObject *a)
{
    a->f_0 = 1732584193;
    a->f_4 = -271733879;
    a->f_8 = -1732584194;
    a->f_12 = 271733878;
    a->f_16 = -1009589776;
    a->f_24 = 0;
    a->f_20 = 0;
}

void jsNoop21(void) __asm__("FUN_08c02e2c");
void jsNoop21(void) {}

int jsIdentity2(int a) __asm__("FUN_08c0340c");
int jsIdentity2(int a) { return a; }

void jsNoop22(void) __asm__("FUN_08c03448");
void jsNoop22(void) {}

int jsGetField16(int a, struct JsObject *b) __asm__("FUN_08c034c6");
int jsGetField16(int a, struct JsObject *b)
{
    return b->f_32;
}

void jsInit2(struct JsObject *a) __asm__("FUN_08c039d8");
void jsInit2(struct JsObject *a)
{
    a->f_4 = 1;
    a->f_0 = 0;
    a->f_8 = 0;
    a->f_12 = 0;
}

void jsInit3(struct JsObject *a) __asm__("FUN_08c039f4");
void jsInit3(struct JsObject *a)
{
    a->f_0 = 0;
    a->f_4 = 0;
    a->f_8 = 0;
    a->f_28 = 0;
    a->f_24 = 0;
    a->f_20 = 0;
    a->f_36 = 0;
}

void jsInit4(struct JsObject *a) __asm__("FUN_08c03ad6");
void jsInit4(struct JsObject *a)
{
    a->f_0 = 0;
    a->f_4 = 0;
    a->f_8 = 0;
}

int jsGetField17(struct JsHandle *a) __asm__("FUN_08bcc75a");
int jsGetField17(struct JsHandle *a)
{
    return a->p_0->f_52;
}
