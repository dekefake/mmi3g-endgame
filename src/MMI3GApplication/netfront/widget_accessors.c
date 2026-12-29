/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern void widgetCallback(void) __asm__("FUN_08a37ccc");
extern void widgetCallback10(void) __asm__("FUN_08a37f30");
extern void widgetCallback2(void) __asm__("FUN_08a37d20");
extern void widgetCallback3(void) __asm__("FUN_08a37e2c");
extern void widgetCallback4(void) __asm__("FUN_08a37e80");
extern void widgetCallback5(void) __asm__("FUN_08a37d74");
extern void widgetCallback6(void) __asm__("FUN_08a37dd0");
extern void widgetCallback7(void) __asm__("FUN_08a37ed4");
extern void widgetCallback8(void) __asm__("FUN_08a37f8c");
extern void widgetCallback9(void) __asm__("FUN_08a37fe4");

struct WidgetObject;
struct WidgetBody;
struct WidgetHandle;

struct WidgetObject {
    int f_0;
    int f_4;
    char pad0[4];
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
    int f_52;
    char pad1[12];
    int f_68;
    int f_72;
    int f_76;
    int f_80;
    int f_84;
    int f_88;
    int f_92;
    char pad2[8];
    int f_104;
    int f_108;
    int f_112;
    char pad3[78284];
    int f_78400;
};

struct WidgetBody {
    int f_0;
    int f_4;
    int f_8;
    char pad0[4];
    int f_16;
    int f_20;
    int f_24;
    char pad1[8];
    int f_36;
    int f_40;
    int f_44;
    char pad2[72];
    int f_120;
    int f_124;
    char pad3[24];
    int f_152;
    int f_156;
    char pad4[24];
    int f_184;
    int f_188;
    char pad5[4];
    int f_196;
};

struct WidgetHandle {
    struct WidgetBody *p_0;
};

void widgetSetField(struct WidgetObject *a, int b) __asm__("FUN_08a2000c");
void widgetSetField(struct WidgetObject *a, int b)
{
    a->f_12 = b;
}

void widgetSetField2(struct WidgetObject *a, int b) __asm__("FUN_08a2001e");
void widgetSetField2(struct WidgetObject *a, int b)
{
    a->f_16 = b;
}

int widgetGetField(struct WidgetObject *a) __asm__("FUN_08a20030");
int widgetGetField(struct WidgetObject *a)
{
    return a->f_20;
}

int widgetGetField2(struct WidgetObject *a) __asm__("FUN_08a20042");
int widgetGetField2(struct WidgetObject *a)
{
    return a->f_24;
}

int widgetConst(void) __asm__("FUN_08a20338");
int widgetConst(void) { return 1; }

void widgetNoop(void) __asm__("FUN_08a2034a");
void widgetNoop(void) {}

int widgetConst2(void) __asm__("FUN_08a2035a");
int widgetConst2(void) { return 0; }

void widgetNoop2(void) __asm__("FUN_08a2036c");
void widgetNoop2(void) {}

int widgetConst3(void) __asm__("FUN_08a2037c");
int widgetConst3(void) { return 0; }

int widgetConst4(void) __asm__("FUN_08a2038e");
int widgetConst4(void) { return 0; }

void widgetNoop3(void) __asm__("FUN_08a203a0");
void widgetNoop3(void) {}

int widgetConst5(void) __asm__("FUN_08a203c8");
int widgetConst5(void) { return 0; }

int widgetConst6(void) __asm__("FUN_08a203da");
int widgetConst6(void) { return 0; }

void widgetNoop4(void) __asm__("FUN_08a203ec");
void widgetNoop4(void) {}

void widgetNoop5(void) __asm__("FUN_08a203fc");
void widgetNoop5(void) {}

int widgetConst7(void) __asm__("FUN_08a2047e");
int widgetConst7(void) { return 0; }

int widgetConst8(void) __asm__("FUN_08a20490");
int widgetConst8(void) { return 0; }

int widgetConst9(void) __asm__("FUN_08a204a2");
int widgetConst9(void) { return 0; }

void widgetInit(struct WidgetObject *a) __asm__("FUN_08a204b4");
void widgetInit(struct WidgetObject *a)
{
    a->f_68 = (int)widgetCallback;
    a->f_72 = (int)widgetCallback2;
}

void widgetInit2(struct WidgetObject *a) __asm__("FUN_08a204d8");
void widgetInit2(struct WidgetObject *a)
{
    a->f_76 = (int)widgetCallback3;
    a->f_80 = (int)widgetCallback4;
    a->f_84 = (int)widgetCallback5;
    a->f_88 = (int)widgetCallback6;
    a->f_92 = (int)widgetCallback7;
    a->f_104 = (int)widgetCallback8;
    a->f_108 = (int)widgetCallback9;
    a->f_112 = (int)widgetCallback10;
}

void widgetNoop6(void) __asm__("FUN_08a21b78");
void widgetNoop6(void) {}

int widgetConst10(void) __asm__("FUN_08a24028");
int widgetConst10(void) { return 0; }

void widgetNoop7(void) __asm__("FUN_08a254c8");
void widgetNoop7(void) {}

int widgetConst11(void) __asm__("FUN_08a25d70");
int widgetConst11(void) { return 0; }

int widgetConst12(void) __asm__("FUN_08a2a748");
int widgetConst12(void) { return 0; }

int widgetConst13(void) __asm__("FUN_08a2a884");
int widgetConst13(void) { return 0; }

void widgetNoop8(void) __asm__("FUN_08a2bfe8");
void widgetNoop8(void) {}

int widgetConst14(void) __asm__("FUN_08a2de1c");
int widgetConst14(void) { return 1; }

int widgetConst15(void) __asm__("FUN_08a2df78");
int widgetConst15(void) { return 0; }

int widgetConst16(void) __asm__("FUN_08a308ac");
int widgetConst16(void) { return 12; }

void widgetInit3(struct WidgetObject *a, int b) __asm__("FUN_08a30ec2");
void widgetInit3(struct WidgetObject *a, int b)
{
    a->f_36 = b;
    a->f_88 = 1;
}

void widgetInit4(struct WidgetObject *a, int b) __asm__("FUN_08a30eda");
void widgetInit4(struct WidgetObject *a, int b)
{
    a->f_28 = b;
    a->f_80 = 1;
}

void widgetInit5(struct WidgetObject *a, int b) __asm__("FUN_08a30ef2");
void widgetInit5(struct WidgetObject *a, int b)
{
    a->f_32 = b;
    a->f_84 = 1;
}

void widgetInit6(struct WidgetObject *a, int b) __asm__("FUN_08a30f0a");
void widgetInit6(struct WidgetObject *a, int b)
{
    a->f_40 = b;
    a->f_92 = 1;
}

void widgetInit7(struct WidgetObject *a, struct WidgetObject *b, int c) __asm__("FUN_08a310e0");
void widgetInit7(struct WidgetObject *a, struct WidgetObject *b, int c)
{
    a->f_4 = c;
    a->f_0 = b->f_78400;
}

int widgetGetField3(struct WidgetObject *a) __asm__("FUN_08a31208");
int widgetGetField3(struct WidgetObject *a)
{
    return a->f_4;
}

int widgetGetField4(struct WidgetObject *a) __asm__("FUN_08a3121a");
int widgetGetField4(struct WidgetObject *a)
{
    return a->f_20;
}

void widgetSetField3(struct WidgetObject *a, int b) __asm__("FUN_08a3122c");
void widgetSetField3(struct WidgetObject *a, int b)
{
    a->f_20 = b;
}

int UiGetFont(struct WidgetObject *a) __asm__("FUN_08a3123e");
int UiGetFont(struct WidgetObject *a)
{
    return a->f_16;
}

void widgetSetField4(struct WidgetObject *a, int b) __asm__("FUN_08a31250");
void widgetSetField4(struct WidgetObject *a, int b)
{
    a->f_16 = b;
}

int widgetGetField5(struct WidgetObject *a) __asm__("FUN_08a31262");
int widgetGetField5(struct WidgetObject *a)
{
    return a->f_24;
}

void widgetSetField5(struct WidgetObject *a, int b) __asm__("FUN_08a31274");
void widgetSetField5(struct WidgetObject *a, int b)
{
    a->f_24 = b;
}

void widgetSetField6(struct WidgetObject *a, int b) __asm__("FUN_08a31286");
void widgetSetField6(struct WidgetObject *a, int b)
{
    a->f_28 = b;
}

int widgetGetField6(struct WidgetObject *a) __asm__("FUN_08a31298");
int widgetGetField6(struct WidgetObject *a)
{
    return a->f_32;
}

void widgetInit8(struct WidgetObject *a, int b) __asm__("FUN_08a312d8");
void widgetInit8(struct WidgetObject *a, int b)
{
    a->f_44 = b;
    a->f_52 = 0;
}

int widgetGetField7(struct WidgetObject *a) __asm__("FUN_08a312ee");
int widgetGetField7(struct WidgetObject *a)
{
    return a->f_44;
}

void widgetSetField7(struct WidgetObject *a, int b) __asm__("FUN_08a31300");
void widgetSetField7(struct WidgetObject *a, int b)
{
    a->f_48 = b;
}

int widgetGetField8(struct WidgetObject *a) __asm__("FUN_08a31312");
int widgetGetField8(struct WidgetObject *a)
{
    return a->f_48;
}

void widgetInit9(struct WidgetObject *a, int b) __asm__("FUN_08a31ae6");
void widgetInit9(struct WidgetObject *a, int b)
{
    a->f_0 = 7;
    a->f_4 = b;
}

void widgetInit10(struct WidgetObject *a, int b) __asm__("FUN_08a31afc");
void widgetInit10(struct WidgetObject *a, int b)
{
    a->f_0 = 8;
    a->f_4 = b;
}

void widgetNoop9(void) __asm__("FUN_08a31d78");
void widgetNoop9(void) {}

void widgetNoop10(void) __asm__("FUN_08a31d88");
void widgetNoop10(void) {}

void widgetSetField8(struct WidgetHandle *a, int b) __asm__("FUN_08a33260");
void widgetSetField8(struct WidgetHandle *a, int b)
{
    a->p_0->f_4 = b;
}

void widgetNoop11(void) __asm__("FUN_08a33848");
void widgetNoop11(void) {}

int widgetConst17(void) __asm__("FUN_08a36a44");
int widgetConst17(void) { return -2; }

int widgetGetField9(struct WidgetHandle *a) __asm__("FUN_08a36cdc");
int widgetGetField9(struct WidgetHandle *a)
{
    return a->p_0->f_4;
}

int WindowGetUi(struct WidgetHandle *a) __asm__("FUN_08a36cf0");
int WindowGetUi(struct WidgetHandle *a)
{
    return a->p_0->f_8;
}

void *WindowLock(struct WidgetHandle *obj) __asm__("FUN_08a36d3c");
void *WindowLock(struct WidgetHandle *obj) { return &obj->p_0->f_196; }

void WindowUnlock(void) __asm__("FUN_08a36d54");
void WindowUnlock(void) {}

void widgetSetField9(struct WidgetHandle *a, int b) __asm__("FUN_08a36d64");
void widgetSetField9(struct WidgetHandle *a, int b)
{
    a->p_0->f_184 = b;
}

int widgetGetField10(struct WidgetHandle *a) __asm__("FUN_08a36e64");
int widgetGetField10(struct WidgetHandle *a)
{
    return a->p_0->f_120;
}

int widgetGetField11(struct WidgetHandle *a) __asm__("FUN_08a36ea2");
int widgetGetField11(struct WidgetHandle *a)
{
    return a->p_0->f_124;
}

int containerContext(struct WidgetHandle *a) __asm__("FUN_08a36fe8");
int containerContext(struct WidgetHandle *a)
{
    return a->p_0->f_16;
}

void widgetSetField10(struct WidgetHandle *a, int b) __asm__("FUN_08a37200");
void widgetSetField10(struct WidgetHandle *a, int b)
{
    a->p_0->f_188 = b;
}

int widgetGetField12(struct WidgetHandle *a) __asm__("FUN_08a372f6");
int widgetGetField12(struct WidgetHandle *a)
{
    return a->p_0->f_20;
}

void widgetSetField11(struct WidgetHandle *a, int b) __asm__("FUN_08a37610");
void widgetSetField11(struct WidgetHandle *a, int b)
{
    a->p_0->f_16 = b;
}

void widgetSetField12(struct WidgetHandle *a, int b) __asm__("FUN_08a37624");
void widgetSetField12(struct WidgetHandle *a, int b)
{
    a->p_0->f_152 = b;
}

void widgetSetField13(struct WidgetHandle *a, int b) __asm__("FUN_08a376ba");
void widgetSetField13(struct WidgetHandle *a, int b)
{
    a->p_0->f_156 = b;
}

int widgetGetField13(struct WidgetHandle *a) __asm__("FUN_08a376d0");
int widgetGetField13(struct WidgetHandle *a)
{
    return a->p_0->f_156;
}

int widgetConst18(void) __asm__("FUN_08a3b700");
int widgetConst18(void) { return 0; }

void widgetSetField14(struct WidgetObject *a, int b) __asm__("FUN_08a3d404");
void widgetSetField14(struct WidgetObject *a, int b)
{
    a->f_0 = b;
}

int widgetGetField14(struct WidgetHandle *a) __asm__("FUN_08a3d416");
int widgetGetField14(struct WidgetHandle *a)
{
    return a->p_0->f_20;
}

void widgetSetField15(struct WidgetObject *a, int b) __asm__("FUN_08a3d4a8");
void widgetSetField15(struct WidgetObject *a, int b)
{
    a->f_32 = b;
}

void widgetNoop12(void) __asm__("FUN_08a3dab0");
void widgetNoop12(void) {}

int widgetConst19(void) __asm__("FUN_08a3dac0");
int widgetConst19(void) { return 1; }

void widgetNoop13(void) __asm__("FUN_08a3dad2");
void widgetNoop13(void) {}

void widgetSetField16(struct WidgetHandle *a, int b) __asm__("FUN_08a3ddc8");
void widgetSetField16(struct WidgetHandle *a, int b)
{
    a->p_0->f_20 = b;
}

int widgetOp(struct WidgetObject *a, struct WidgetObject *b) __asm__("FUN_08a3ddfc");
int widgetOp(struct WidgetObject *a, struct WidgetObject *b)
{
    b->f_36 = a->f_12;
    return 1;
}

int widgetGetField15(struct WidgetHandle *a) __asm__("FUN_08a3e154");
int widgetGetField15(struct WidgetHandle *a)
{
    return a->p_0->f_4;
}

void widgetSetField17(struct WidgetHandle *a, int b) __asm__("FUN_08a3e408");
void widgetSetField17(struct WidgetHandle *a, int b)
{
    a->p_0->f_0 = b;
}

int widgetGetField16(struct WidgetHandle *a) __asm__("FUN_08a3e41c");
int widgetGetField16(struct WidgetHandle *a)
{
    return a->p_0->f_0;
}

void widgetSetField18(struct WidgetHandle *a, int b) __asm__("FUN_08a3e486");
void widgetSetField18(struct WidgetHandle *a, int b)
{
    a->p_0->f_36 = b;
}

int widgetGetField17(struct WidgetHandle *a) __asm__("FUN_08a3e49a");
int widgetGetField17(struct WidgetHandle *a)
{
    return a->p_0->f_36;
}

int widgetGetField18(struct WidgetHandle *a) __asm__("FUN_08a3e4ae");
int widgetGetField18(struct WidgetHandle *a)
{
    return a->p_0->f_24;
}

void widgetSetField19(struct WidgetHandle *a, int b) __asm__("FUN_08a3ea38");
void widgetSetField19(struct WidgetHandle *a, int b)
{
    a->p_0->f_40 = b;
}

void widgetSetField20(struct WidgetHandle *a, int b) __asm__("FUN_08a3ea4c");
void widgetSetField20(struct WidgetHandle *a, int b)
{
    a->p_0->f_44 = b;
}

void widgetNoop14(void) __asm__("FUN_08a3f19c");
void widgetNoop14(void) {}

void widgetNoop15(void) __asm__("FUN_08a40212");
void widgetNoop15(void) {}

void widgetNoop16(void) __asm__("FUN_08a40e80");
void widgetNoop16(void) {}
