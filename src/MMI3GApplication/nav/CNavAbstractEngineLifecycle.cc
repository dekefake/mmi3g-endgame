/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CNavTextRecordAC1EPKc=0x08208230 _ZN15CNavTextRecordBC1EPKc=0x082c30bc __movstrSI12_i4=0x0804d180 */

int navRegisterAtExit(void (*fn)()) __asm__("FUN_0804bfac");
void navSetResultCode(void *target, int code) __asm__("FUN_0820db34");
int navCheckEngineValid(char *self) __asm__("FUN_082972a4");
void navDispatchParam(char *sub, const int &val, int ctx) __asm__("FUN_08204320");

extern char g_navEngGuard_0 __asm__("d_09b0dcbc");
extern char g_navEngStorage_0[] __asm__("d_09b0dcc4");
extern void *g_navEngInstance_0 __asm__("d_09a32a00");
void navEngCtor_0(void *obj) __asm__("FUN_0820ddac");
void navEngDtor_0() __asm__("FUN_0820dc98");
void initNavEngineSingleton_0() __asm__("FUN_0820dde4");
void initNavEngineSingleton_0()
{
    if (!g_navEngGuard_0) {
        navEngCtor_0(g_navEngStorage_0);
        g_navEngGuard_0 = 1;
        navRegisterAtExit(navEngDtor_0);
    }
    g_navEngInstance_0 = g_navEngStorage_0;
}

extern char g_navEngGuard_1 __asm__("d_09b19510");
extern char g_navEngStorage_1[] __asm__("d_09b19518");
extern void *g_navEngInstance_1 __asm__("d_09a32a10");
void navEngCtor_1(void *obj) __asm__("FUN_0821a32c");
void navEngDtor_1() __asm__("FUN_0821a218");
void initNavEngineSingleton_1() __asm__("FUN_0821a364");
void initNavEngineSingleton_1()
{
    if (!g_navEngGuard_1) {
        navEngCtor_1(g_navEngStorage_1);
        g_navEngGuard_1 = 1;
        navRegisterAtExit(navEngDtor_1);
    }
    g_navEngInstance_1 = g_navEngStorage_1;
}

extern char g_navEngGuard_2 __asm__("d_09b23fb4");
extern char g_navEngStorage_2[] __asm__("d_09b23fbc");
extern void *g_navEngInstance_2 __asm__("d_09a32a14");
void navEngCtor_2(void *obj) __asm__("FUN_0821bc70");
void navEngDtor_2() __asm__("FUN_0821bb58");
void initNavEngineSingleton_2() __asm__("FUN_0821bcac");
void initNavEngineSingleton_2()
{
    if (!g_navEngGuard_2) {
        navEngCtor_2(g_navEngStorage_2);
        g_navEngGuard_2 = 1;
        navRegisterAtExit(navEngDtor_2);
    }
    g_navEngInstance_2 = g_navEngStorage_2;
}

extern char g_navEngGuard_3 __asm__("d_09b396d8");
extern char g_navEngStorage_3[] __asm__("d_09b396e0");
extern void *g_navEngInstance_3 __asm__("d_09a32a18");
void navEngCtor_3(void *obj) __asm__("FUN_0821cdc0");
void navEngDtor_3() __asm__("FUN_0821ccac");
void initNavEngineSingleton_3() __asm__("FUN_0821cdf8");
void initNavEngineSingleton_3()
{
    if (!g_navEngGuard_3) {
        navEngCtor_3(g_navEngStorage_3);
        g_navEngGuard_3 = 1;
        navRegisterAtExit(navEngDtor_3);
    }
    g_navEngInstance_3 = g_navEngStorage_3;
}

extern char g_navEngGuard_4 __asm__("d_09b45c54");
extern char g_navEngStorage_4[] __asm__("d_09b45c5c");
extern void *g_navEngInstance_4 __asm__("d_09a32a1c");
void navEngCtor_4(void *obj) __asm__("FUN_0821e070");
void navEngDtor_4() __asm__("FUN_0821e018");
void initNavEngineSingleton_4() __asm__("FUN_0821e094");
void initNavEngineSingleton_4()
{
    if (!g_navEngGuard_4) {
        navEngCtor_4(g_navEngStorage_4);
        g_navEngGuard_4 = 1;
        navRegisterAtExit(navEngDtor_4);
    }
    g_navEngInstance_4 = g_navEngStorage_4;
}

extern char g_navEngGuard_5 __asm__("d_09b6eb74");
extern char g_navEngStorage_5[] __asm__("d_09b6eb7c");
extern void *g_navEngInstance_5 __asm__("d_09a32a24");
void navEngCtor_5(void *obj) __asm__("FUN_0821f1c8");
void navEngDtor_5() __asm__("FUN_0821f0b0");
void initNavEngineSingleton_5() __asm__("FUN_0821f204");
void initNavEngineSingleton_5()
{
    if (!g_navEngGuard_5) {
        navEngCtor_5(g_navEngStorage_5);
        g_navEngGuard_5 = 1;
        navRegisterAtExit(navEngDtor_5);
    }
    g_navEngInstance_5 = g_navEngStorage_5;
}

extern char g_navEngGuard_6 __asm__("d_09b91140");
extern char g_navEngStorage_6[] __asm__("d_09b91148");
extern void *g_navEngInstance_6 __asm__("d_09a32a28");
void navEngCtor_6(void *obj) __asm__("FUN_082232dc");
void navEngDtor_6() __asm__("FUN_082231c8");
void initNavEngineSingleton_6() __asm__("FUN_08223314");
void initNavEngineSingleton_6()
{
    if (!g_navEngGuard_6) {
        navEngCtor_6(g_navEngStorage_6);
        g_navEngGuard_6 = 1;
        navRegisterAtExit(navEngDtor_6);
    }
    g_navEngInstance_6 = g_navEngStorage_6;
}

extern char g_navSlotArrayVt_0[] __asm__("d_09423e70");
void navSlotElemCtor_0(char *elem) __asm__("FUN_08ea0e10");
void constructNavSlotArray_0(char *self) __asm__("FUN_0822c278");
void constructNavSlotArray_0(char *self)
{
    *(char **)self = g_navSlotArrayVt_0;
    char *elem = self + 4;
    for (int i = 7; i != -1; i--) {
        navSlotElemCtor_0(elem);
        elem += 2076;
    }
}

extern char g_navSlotArrayVt_1[] __asm__("d_09466ad8");
void navSlotElemCtor_1(char *elem) __asm__("FUN_082bd1c4");
void constructNavSlotArray_1(char *self) __asm__("FUN_082bcf94");
void constructNavSlotArray_1(char *self)
{
    *(char **)self = g_navSlotArrayVt_1;
    char *elem = self + 4;
    for (int i = 7; i != -1; i--) {
        navSlotElemCtor_1(elem);
        elem += 1772;
    }
}

extern char g_navSlotArrayVt_2[] __asm__("d_09461040");
void navSlotElemCtor_2(char *elem) __asm__("FUN_082be354");
void constructNavSlotArray_2(char *self) __asm__("FUN_082bed20");
void constructNavSlotArray_2(char *self)
{
    *(char **)self = g_navSlotArrayVt_2;
    char *elem = self + 4;
    for (int i = 7; i != -1; i--) {
        navSlotElemCtor_2(elem);
        elem += 1796;
    }
}

extern char g_navSlotArrayVt_3[] __asm__("d_09466fc0");
void navSlotElemCtor_3(char *elem) __asm__("FUN_082be0f8");
void constructNavSlotArray_3(char *self) __asm__("FUN_082bf1b8");
void constructNavSlotArray_3(char *self)
{
    *(char **)self = g_navSlotArrayVt_3;
    char *elem = self + 4;
    for (int i = 7; i != -1; i--) {
        navSlotElemCtor_3(elem);
        elem += 724;
    }
}

extern char g_navSlotArrayVt_4[] __asm__("d_0947b528");
void navSlotElemCtor_4(char *elem) __asm__("FUN_082bc598");
void constructNavSlotArray_4(char *self) __asm__("FUN_082e8e0c");
void constructNavSlotArray_4(char *self)
{
    *(char **)self = g_navSlotArrayVt_4;
    char *elem = self + 4;
    for (int i = 15; i != -1; i--) {
        navSlotElemCtor_4(elem);
        elem += 148;
    }
}

extern char g_navPoolVt_0[] __asm__("d_094225d0");
void navPoolElemCtor_0(char *elem) __asm__("FUN_0828b128");
void navPoolInit_0(char *self, void *arg) __asm__("FUN_0821eaa8");
void constructNavPool_0(char *self, void *arg) __asm__("FUN_082a6db4");
void constructNavPool_0(char *self, void *arg)
{
    *(char **)self = g_navPoolVt_0;
    char *elem = self + 4;
    for (int i = 19; i != -1; i--) {
        navPoolElemCtor_0(elem);
        elem += 16;
    }
    navPoolInit_0(self, arg);
}

extern char g_navPoolVt_1[] __asm__("d_0945b7fc");
void navPoolElemCtor_1(char *elem) __asm__("FUN_08286f9c");
void navPoolInit_1(char *self, void *arg) __asm__("FUN_0829da40");
void constructNavPool_1(char *self, void *arg) __asm__("FUN_082a6e94");
void constructNavPool_1(char *self, void *arg)
{
    *(char **)self = g_navPoolVt_1;
    char *elem = self + 4;
    for (int i = 15; i != -1; i--) {
        navPoolElemCtor_1(elem);
        elem += 12;
    }
    navPoolInit_1(self, arg);
}

extern char g_navPoolVt_2[] __asm__("d_09466a64");
void navPoolElemCtor_2(char *elem) __asm__("FUN_082bc1c0");
void navPoolInit_2(char *self, void *arg) __asm__("FUN_082e8894");
void constructNavPool_2(char *self, void *arg) __asm__("FUN_082e88e0");
void constructNavPool_2(char *self, void *arg)
{
    *(char **)self = g_navPoolVt_2;
    char *elem = self + 4;
    for (int i = 15; i != -1; i--) {
        navPoolElemCtor_2(elem);
        elem += 8;
    }
    navPoolInit_2(self, arg);
}

int navTestStatus_0(void *a, void *b) __asm__("FUN_0821c6dc");
void applyNavStatus_0(void *a, void *b, void *out) __asm__("FUN_0821c8dc");
void applyNavStatus_0(void *a, void *b, void *out)
{
    if (navTestStatus_0(a, b))
        navSetResultCode(out, 0);
    else
        navSetResultCode(out, -1);
}

int navTestStatus_1(void *a, void *b) __asm__("FUN_0821d240");
void applyNavStatus_1(void *a, void *b, void *out) __asm__("FUN_0821d2f8");
void applyNavStatus_1(void *a, void *b, void *out)
{
    if (navTestStatus_1(a, b))
        navSetResultCode(out, 0);
    else
        navSetResultCode(out, -1);
}

int navTestStatus_2(void *a, void *b) __asm__("FUN_0821fdbc");
void applyNavStatus_2(void *a, void *b, void *out) __asm__("FUN_0822003c");
void applyNavStatus_2(void *a, void *b, void *out)
{
    if (navTestStatus_2(a, b))
        navSetResultCode(out, 0);
    else
        navSetResultCode(out, -1);
}

int readNavCheckedField_0(char *self) __asm__("FUN_08297408");
int readNavCheckedField_0(char *self)
{
    if (!navCheckEngineValid(self))
        return -1;
    return *(int *)(self + 81936);
}

int readNavCheckedField_1(char *self) __asm__("FUN_082974b8");
int readNavCheckedField_1(char *self)
{
    if (!navCheckEngineValid(self))
        return -1;
    return *(int *)(self + 81940);
}

int readNavCheckedField_2(char *self) __asm__("FUN_082974e4");
int readNavCheckedField_2(char *self)
{
    if (!navCheckEngineValid(self))
        return -1;
    return *(int *)(self + 81956);
}

struct CNavTextRecordA {
    CNavTextRecordA(const char *s);
    int m_a, m_b, m_c;
};
struct CNavTextRecordB {
    CNavTextRecordB(const char *s);
    int m_a, m_b, m_c;
};
extern const char g_navDefaultText_0[] __asm__("d_0943586c");
void resetNavTextRecord_0(CNavTextRecordA *dst) __asm__("FUN_08208248");
void resetNavTextRecord_0(CNavTextRecordA *dst)
{
    *dst = CNavTextRecordA(g_navDefaultText_0);
}

extern const char g_navDefaultText_1[] __asm__("d_0943586c");
void resetNavTextRecord_1(CNavTextRecordB *dst) __asm__("FUN_082c30d4");
void resetNavTextRecord_1(CNavTextRecordB *dst)
{
    *dst = CNavTextRecordB(g_navDefaultText_1);
}

extern const char g_navDefaultText_2[] __asm__("d_0943586c");
void resetNavTextRecord_2(CNavTextRecordB *dst) __asm__("FUN_082c312c");
void resetNavTextRecord_2(CNavTextRecordB *dst)
{
    *dst = CNavTextRecordB(g_navDefaultText_2);
}

void navDispatchParam_0(char *sub, const int &val, int ctx) __asm__("FUN_08204320");
void navDispatchParam_1(char *sub, const int &val, int ctx) __asm__("FUN_082042b8");
void forwardNavParam_0(char *self, int val) __asm__("FUN_08204348");
void forwardNavParam_0(char *self, int val)
{
    navDispatchParam_0(self + 24, val, *(int *)(self + 4092));
}

void forwardNavParam_1(char *self, int val) __asm__("FUN_08204a1c");
void forwardNavParam_1(char *self, int val)
{
    navDispatchParam_0(self + 24, val, *(int *)(self + 4136));
}

void forwardNavParam_2(char *self, int val) __asm__("FUN_08204d04");
void forwardNavParam_2(char *self, int val)
{
    navDispatchParam_1(self + 24, val, *(int *)(self + 4132));
}
