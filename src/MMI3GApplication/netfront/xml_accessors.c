/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern void xmlCallback(void) __asm__("FUN_08b99118");
extern void xmlCallback2(void) __asm__("FUN_08b99158");
extern void xmlCallback3(void) __asm__("FUN_08b9a6e4");
extern void xmlCallback4(void) __asm__("FUN_08b9a724");

struct XmlObject;
struct XmlBody;
struct XmlHandle;

struct XmlObject {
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
    int f_52;
    char pad0[16];
    int f_72;
    char pad1[72];
    int f_148;
    char pad2[1700];
    int f_1852;
    char pad3[12];
    int f_1868;
    int f_1872;
};

struct XmlBody {
    char pad0[4];
    int f_4;
    int f_8;
    int f_12;
    int f_16;
    char pad1[48];
    int f_68;
    int f_72;
    int f_76;
    int f_80;
    char pad2[4];
    int f_88;
    int f_92;
    int f_96;
    int f_100;
    int f_104;
    int f_108;
    char pad3[8];
    int f_120;
    int f_124;
    int f_128;
    char pad4[24];
    int f_156;
};

struct XmlHandle {
    struct XmlBody *p_0;
};

int xmlIdentity(int a) __asm__("FUN_08b9090c");
int xmlIdentity(int a) { return a; }

int xmlGetField(int a, struct XmlObject *b) __asm__("FUN_08b9091e");
int xmlGetField(int a, struct XmlObject *b)
{
    return b->f_8;
}

int xmlGetField2(struct XmlObject *a) __asm__("FUN_08b90930");
int xmlGetField2(struct XmlObject *a)
{
    return a->f_8;
}

void xmlNoop(void) __asm__("FUN_08b90d34");
void xmlNoop(void) {}

void initString(struct XmlObject *a) __asm__("FUN_08b91100");
void initString(struct XmlObject *a)
{
    a->f_0 = 0;
}

int xmlConst(void) __asm__("FUN_08b93038");
int xmlConst(void) { return 95; }

int xmlConst2(void) __asm__("FUN_08b9304a");
int xmlConst2(void) { return 0; }

int xmlConst3(void) __asm__("FUN_08b9305c");
int xmlConst3(void) { return 0; }

void *xmlFieldAddr(struct XmlObject *obj) __asm__("FUN_08b956a0");
void *xmlFieldAddr(struct XmlObject *obj) { return &obj->f_16; }

void xmlNoop2(void) __asm__("FUN_08b95854");
void xmlNoop2(void) {}

void *xmlFieldAddr2(struct XmlObject *obj) __asm__("FUN_08b95890");
void *xmlFieldAddr2(struct XmlObject *obj) { return &obj->f_72; }

void *xmlFieldAddr3(struct XmlObject *obj) __asm__("FUN_08b9673c");
void *xmlFieldAddr3(struct XmlObject *obj) { return &obj->f_52; }

void xmlNoop3(void) __asm__("FUN_08b96828");
void xmlNoop3(void) {}

void *xmlFieldAddr4(struct XmlObject *obj) __asm__("FUN_08b979dc");
void *xmlFieldAddr4(struct XmlObject *obj) { return &obj->f_12; }

int xmlOp(struct XmlObject *a, struct XmlObject *b) __asm__("FUN_08b97d4c");
int xmlOp(struct XmlObject *a, struct XmlObject *b)
{
    a->f_4 = b->f_24;
    a->f_8 = 0;
    return 1;
}

void xmlNoop4(void) __asm__("FUN_08b981b8");
void xmlNoop4(void) {}

void xmlNoop5(void) __asm__("FUN_08b984d8");
void xmlNoop5(void) {}

void xmlInit(struct XmlObject *a) __asm__("FUN_08b9917c");
void xmlInit(struct XmlObject *a)
{
    a->f_0 = (int)xmlCallback;
    a->f_4 = (int)xmlCallback2;
}

void xmlInit2(struct XmlObject *a) __asm__("FUN_08b9a748");
void xmlInit2(struct XmlObject *a)
{
    a->f_0 = (int)xmlCallback3;
    a->f_4 = (int)xmlCallback4;
}

void xmlNoop6(void) __asm__("FUN_08b9b618");
void xmlNoop6(void) {}

void xmlInit3(struct XmlObject *a) __asm__("FUN_08b9d5ba");
void xmlInit3(struct XmlObject *a)
{
    a->f_0 = 0;
    a->f_4 = 0;
    a->f_8 = 0;
    a->f_12 = 0;
}

void xmlNoop7(void) __asm__("FUN_08b9d5d4");
void xmlNoop7(void) {}

int xmlGetField3(struct XmlObject *a) __asm__("FUN_08b9d698");
int xmlGetField3(struct XmlObject *a)
{
    return a->f_0;
}

void xmlNoop8(void) __asm__("FUN_08b9df0a");
void xmlNoop8(void) {}

int xmlOp2(struct XmlObject *a, int b, int c) __asm__("FUN_08b9fa44");
int xmlOp2(struct XmlObject *a, int b, int c)
{
    a->f_0 = b;
    a->f_4 = c;
    return 1;
}

void xmlNoop9(void) __asm__("FUN_08ba1f8c");
void xmlNoop9(void) {}

void xmlInit4(struct XmlObject *a, int b) __asm__("FUN_08ba1f9c");
void xmlInit4(struct XmlObject *a, int b)
{
    a->f_8 = 0;
    a->f_12 = 0;
    a->f_16 = 0;
    a->f_36 = 0;
    a->f_44 = 0;
    a->f_0 = b;
    a->f_48 = -1;
}

int xmlConst4(void) __asm__("FUN_08ba7db4");
int xmlConst4(void) { return 1; }

void xmlInit5(struct XmlObject *a) __asm__("FUN_08ba7e10");
void xmlInit5(struct XmlObject *a)
{
    a->f_0 = 21;
    a->f_4 = 1;
    a->f_8 = 0;
    a->f_12 = 0;
    a->f_16 = 0;
    a->f_20 = 0;
    a->f_24 = 0;
    a->f_28 = 0;
    a->f_32 = 0;
    a->f_36 = 0;
    a->f_40 = 0;
    a->f_44 = 0;
    a->f_48 = 0;
}

int xmlConst5(void) __asm__("FUN_08ba7e40");
int xmlConst5(void) { return 0; }

int xmlConst6(void) __asm__("FUN_08ba7f70");
int xmlConst6(void) { return 0; }

int xmlConst7(void) __asm__("FUN_08ba7f82");
int xmlConst7(void) { return 0; }

int xmlOp3(int a, int b, int c, struct XmlObject *d) __asm__("FUN_08ba9b28");
int xmlOp3(int a, int b, int c, struct XmlObject *d)
{
    d->f_0 = 0;
    return 0;
}

void xmlNoop10(void) __asm__("FUN_08ba9c74");
void xmlNoop10(void) {}

int xmlGetField4(struct XmlObject *a) __asm__("FUN_08ba9cac");
int xmlGetField4(struct XmlObject *a)
{
    return a->f_16;
}

void xmlNoop11(void) __asm__("FUN_08bab7f4");
void xmlNoop11(void) {}

int xmlConst8(void) __asm__("FUN_08bab804");
int xmlConst8(void) { return 0; }

void xmlInit6(struct XmlObject *a, int b, int c) __asm__("FUN_08bab964");
void xmlInit6(struct XmlObject *a, int b, int c)
{
    a->f_0 = b;
    a->f_4 = c;
}

void xmlInit7(struct XmlObject *a) __asm__("FUN_08bab978");
void xmlInit7(struct XmlObject *a)
{
    a->f_0 = 0;
    a->f_4 = 0;
    a->f_8 = 0;
    a->f_12 = 0;
}

int xmlConst9(void) __asm__("FUN_08babc4c");
int xmlConst9(void) { return 0; }

void xmlInit8(struct XmlObject *a, int b, int c) __asm__("FUN_08babda2");
void xmlInit8(struct XmlObject *a, int b, int c)
{
    a->f_0 = b;
    a->f_4 = c;
}

void xmlInit9(struct XmlObject *a) __asm__("FUN_08babdb6");
void xmlInit9(struct XmlObject *a)
{
    a->f_0 = 0;
    a->f_4 = 0;
    a->f_8 = 0;
    a->f_12 = 0;
    a->f_16 = 0;
    a->f_20 = 0;
    a->f_24 = 0;
    a->f_28 = 0;
    a->f_32 = 0;
    a->f_36 = 0;
    a->f_40 = 0;
    a->f_44 = 0;
}

void xmlInit10(struct XmlObject *a, int b, int c) __asm__("FUN_08bacb98");
void xmlInit10(struct XmlObject *a, int b, int c)
{
    a->f_0 = b;
    a->f_4 = c;
}

void xmlInit11(struct XmlObject *a) __asm__("FUN_08bacbac");
void xmlInit11(struct XmlObject *a)
{
    a->f_0 = 0;
    a->f_4 = 0;
    a->f_8 = 0;
    a->f_12 = 0;
    a->f_16 = 0;
    a->f_20 = 0;
    a->f_24 = 0;
    a->f_28 = 0;
}

int xmlOp4(int a, int b, int c, int d, struct XmlObject *s0) __asm__("FUN_08bacc94");
int xmlOp4(int a, int b, int c, int d, struct XmlObject *s0)
{
    s0->f_0 = 0;
    return 0;
}

int xmlConst10(void) __asm__("FUN_08baccac");
int xmlConst10(void) { return 0; }

int xmlConst11(void) __asm__("FUN_08baccbe");
int xmlConst11(void) { return 0; }

int xmlConst12(void) __asm__("FUN_08baccd0");
int xmlConst12(void) { return 0; }

int xmlConst13(void) __asm__("FUN_08bb0d3c");
int xmlConst13(void) { return 1; }

void xmlNoop12(void) __asm__("FUN_08bb7dd4");
void xmlNoop12(void) {}

int xmlGetField5(struct XmlObject *a) __asm__("FUN_08bb874c");
int xmlGetField5(struct XmlObject *a)
{
    return a->f_148;
}

int xmlGetField6(struct XmlHandle *a) __asm__("FUN_08bb92d4");
int xmlGetField6(struct XmlHandle *a)
{
    return a->p_0->f_8;
}

int xmlGetField7(struct XmlHandle *a) __asm__("FUN_08bb92e8");
int xmlGetField7(struct XmlHandle *a)
{
    return a->p_0->f_12;
}

int xmlGetField8(struct XmlHandle *a) __asm__("FUN_08bb937c");
int xmlGetField8(struct XmlHandle *a)
{
    return a->p_0->f_72;
}

int xmlGetField9(struct XmlHandle *a) __asm__("FUN_08bb93ae");
int xmlGetField9(struct XmlHandle *a)
{
    return a->p_0->f_68;
}

int xmlGetField10(struct XmlHandle *a) __asm__("FUN_08bb98fc");
int xmlGetField10(struct XmlHandle *a)
{
    return a->p_0->f_88;
}

void xmlSetField(struct XmlHandle *a, int b) __asm__("FUN_08bb9912");
void xmlSetField(struct XmlHandle *a, int b)
{
    a->p_0->f_88 = b;
}

int xmlGetField11(struct XmlHandle *a) __asm__("FUN_08bb9a64");
int xmlGetField11(struct XmlHandle *a)
{
    return a->p_0->f_92;
}

void xmlSetField2(struct XmlObject *a) __asm__("FUN_08bb9a7a");
void xmlSetField2(struct XmlObject *a)
{
    a->f_1872 = 0;
}

void xmlSetField3(struct XmlObject *a) __asm__("FUN_08bb9a92");
void xmlSetField3(struct XmlObject *a)
{
    a->f_1868 = 0;
}

int xmlGetField12(struct XmlHandle *a) __asm__("FUN_08bb9aaa");
int xmlGetField12(struct XmlHandle *a)
{
    return a->p_0->f_80;
}

int xmlGetField13(struct XmlObject *a) __asm__("FUN_08bb9c38");
int xmlGetField13(struct XmlObject *a)
{
    return a->f_1852;
}

int xmlGetField14(struct XmlHandle *a) __asm__("FUN_08bb9e38");
int xmlGetField14(struct XmlHandle *a)
{
    return a->p_0->f_76;
}

void xmlSetField4(struct XmlHandle *a, int b) __asm__("FUN_08bb9e66");
void xmlSetField4(struct XmlHandle *a, int b)
{
    a->p_0->f_92 = b;
}

int xmlGetField15(struct XmlHandle *a) __asm__("FUN_08bb9e7c");
int xmlGetField15(struct XmlHandle *a)
{
    return a->p_0->f_96;
}

int xmlGetField16(struct XmlHandle *a) __asm__("FUN_08bb9e92");
int xmlGetField16(struct XmlHandle *a)
{
    return a->p_0->f_100;
}

void xmlSetField5(struct XmlHandle *a, int b) __asm__("FUN_08bb9fa0");
void xmlSetField5(struct XmlHandle *a, int b)
{
    a->p_0->f_100 = b;
}

int xmlGetField17(struct XmlHandle *a) __asm__("FUN_08bb9fb6");
int xmlGetField17(struct XmlHandle *a)
{
    return a->p_0->f_104;
}

void xmlSetField6(struct XmlHandle *a, int b) __asm__("FUN_08bb9fcc");
void xmlSetField6(struct XmlHandle *a, int b)
{
    a->p_0->f_104 = b;
}

int Scroller_browser(struct XmlHandle *a) __asm__("FUN_08bb9fe2");
int Scroller_browser(struct XmlHandle *a)
{
    return a->p_0->f_120;
}

void xmlSetField7(struct XmlHandle *a, int b) __asm__("FUN_08bb9ff8");
void xmlSetField7(struct XmlHandle *a, int b)
{
    a->p_0->f_120 = b;
}

int xmlGetField18(struct XmlHandle *a) __asm__("FUN_08bba00e");
int xmlGetField18(struct XmlHandle *a)
{
    return a->p_0->f_108;
}

int xmlGetField19(struct XmlHandle *a) __asm__("FUN_08bba024");
int xmlGetField19(struct XmlHandle *a)
{
    return a->p_0->f_124;
}

void xmlSetField8(struct XmlHandle *a, int b) __asm__("FUN_08bba03a");
void xmlSetField8(struct XmlHandle *a, int b)
{
    a->p_0->f_124 = b;
}

void xmlNoop13(void) __asm__("FUN_08bba112");
void xmlNoop13(void) {}

int xmlGetField20(struct XmlHandle *a) __asm__("FUN_08bba7c4");
int xmlGetField20(struct XmlHandle *a)
{
    return a->p_0->f_16;
}

int xmlGetField21(struct XmlHandle *a) __asm__("FUN_08bba870");
int xmlGetField21(struct XmlHandle *a)
{
    return a->p_0->f_4;
}

int xmlGetField22(struct XmlHandle *a) __asm__("FUN_08bbac94");
int xmlGetField22(struct XmlHandle *a)
{
    return a->p_0->f_128;
}

int xmlGetField23(struct XmlHandle *a) __asm__("FUN_08bbb9c8");
int xmlGetField23(struct XmlHandle *a)
{
    return a->p_0->f_156;
}

int xmlConst14(void) __asm__("FUN_08bbd2ac");
int xmlConst14(void) { return 0; }

int xmlConst15(void) __asm__("FUN_08bbd2be");
int xmlConst15(void) { return 0; }

int xmlConst16(void) __asm__("FUN_08bbd2d0");
int xmlConst16(void) { return 0; }

void xmlNoop14(void) __asm__("FUN_08bbea48");
void xmlNoop14(void) {}

int xmlConst17(void) __asm__("FUN_08bbf768");
int xmlConst17(void) { return 1; }
