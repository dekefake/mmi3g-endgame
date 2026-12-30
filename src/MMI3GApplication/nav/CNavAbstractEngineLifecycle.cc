/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CNavTextRecordAC1EPKc=0x08208230 _ZN15CNavTextRecordBC1EPKc=0x082c30bc __movstrSI12_i4=0x0804d180 */

void navSetResultCode(void *target, int code) __asm__("FUN_0820db34");
int navCheckEngineValid(char *self) __asm__("FUN_082972a4");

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
