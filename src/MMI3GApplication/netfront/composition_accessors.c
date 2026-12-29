/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern void compositionCallback(void) __asm__("FUN_08a81f6c");
extern void compositionCallback2(void) __asm__("FUN_08a81fd4");
extern void compositionCallback3(void) __asm__("FUN_08a82030");
extern void compositionCallback4(void) __asm__("FUN_08a82048");
extern void compositionCallback5(void) __asm__("FUN_08a82358");
extern void compositionCallback6(void) __asm__("FUN_08a8236c");

struct CompositionObject;
struct CompositionBody;
struct CompositionHandle;

struct CompositionObject {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
    int f_16;
    int f_20;
    int f_24;
    char pad0[4];
    int f_32;
    int f_36;
    int f_40;
    int f_44;
    char pad1[4];
    int f_52;
    char pad2[44];
    int f_100;
    int f_104;
    int f_108;
    int f_112;
    char pad3[56];
    int f_172;
    int f_176;
    int f_180;
    int f_184;
};

struct CompositionBody {
    char pad0[12];
    int f_12;
    char pad1[16];
    int f_32;
};

struct CompositionHandle {
    struct CompositionBody *p_0;
    char pad0[76];
    struct CompositionBody *p_80;
};

int compositionConst(void) __asm__("FUN_08a82358");
int compositionConst(void) { return -1; }

void compositionInit(struct CompositionObject *a) __asm__("FUN_08a82388");
void compositionInit(struct CompositionObject *a)
{
    a->f_0 = (int)compositionCallback;
    a->f_4 = (int)compositionCallback2;
    a->f_8 = (int)compositionCallback3;
    a->f_12 = (int)compositionCallback4;
    a->f_16 = (int)compositionCallback5;
    a->f_20 = (int)compositionCallback6;
}

void compositionNoop(void) __asm__("FUN_08a823c8");
void compositionNoop(void) {}

void compositionInit2(struct CompositionObject *a) __asm__("FUN_08ac5146");
void compositionInit2(struct CompositionObject *a)
{
    a->f_100 = 0;
    a->f_104 = 0;
    a->f_108 = -2;
    a->f_112 = 0;
}

int compositionIdentity(int a) __asm__("FUN_08ad5a98");
int compositionIdentity(int a) { return a; }

int compositionGetField(int a, struct CompositionObject *b) __asm__("FUN_08ad5aaa");
int compositionGetField(int a, struct CompositionObject *b)
{
    return b->f_8;
}

int compositionGetField2(struct CompositionObject *a) __asm__("FUN_08ad5abc");
int compositionGetField2(struct CompositionObject *a)
{
    return a->f_8;
}

void compositionNoop2(void) __asm__("FUN_08ad5b48");
void compositionNoop2(void) {}

int compositionConst2(void) __asm__("FUN_08ae266c");
int compositionConst2(void) { return 1; }

void compositionInit3(struct CompositionObject *a) __asm__("FUN_08ae886a");
void compositionInit3(struct CompositionObject *a)
{
    a->f_172 = 0;
    a->f_176 = 0;
    a->f_180 = 0;
    a->f_184 = 0;
}

void compositionSetField(int a, struct CompositionHandle *b) __asm__("FUN_08ae9898");
void compositionSetField(int a, struct CompositionHandle *b)
{
    b->p_80->f_12 = (int)0x80000000;
}

void compositionInit4(struct CompositionObject *a, int b, int c) __asm__("FUN_08aeabe0");
void compositionInit4(struct CompositionObject *a, int b, int c)
{
    a->f_0 = c;
    a->f_4 = b;
}

void compositionNoop3(void) __asm__("FUN_08aee810");
void compositionNoop3(void) {}

void compositionInit5(struct CompositionObject *a) __asm__("FUN_08aeefd4");
void compositionInit5(struct CompositionObject *a)
{
    a->f_0 = 0;
    a->f_4 = 0;
}

int compositionGetField3(struct CompositionHandle *a) __asm__("FUN_08aef214");
int compositionGetField3(struct CompositionHandle *a)
{
    return a->p_0->f_32;
}

void compositionInit6(struct CompositionObject *a, int b, int c, int d) __asm__("FUN_08af2934");
void compositionInit6(struct CompositionObject *a, int b, int c, int d)
{
    a->f_36 = b;
    a->f_40 = c;
    a->f_44 = d;
}

void compositionSetField2(struct CompositionObject *a, int b) __asm__("FUN_08af3d00");
void compositionSetField2(struct CompositionObject *a, int b)
{
    a->f_0 = b;
}

void compositionNoop4(void) __asm__("FUN_08af3d12");
void compositionNoop4(void) {}

void compositionNoop5(void) __asm__("FUN_08af3d42");
void compositionNoop5(void) {}

void compositionInit7(int a, int b, struct CompositionObject *c) __asm__("FUN_08ada8e0");
void compositionInit7(int a, int b, struct CompositionObject *c)
{
    c->f_0 = 0;
    c->f_4 = 1;
    c->f_16 = 0;
    c->f_24 = 0;
    c->f_32 = 0;
    c->f_40 = 0;
    c->f_52 = 126;
}
