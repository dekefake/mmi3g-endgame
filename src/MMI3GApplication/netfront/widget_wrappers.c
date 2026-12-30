/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern int BrowserNotify4(int, int, int, int) __asm__("FUN_08a492e4");
extern int BrowserNotify5(int, int, int, int) __asm__("FUN_08a492b4");
extern int ContainerAddDamage(int, int, int, int) __asm__("FUN_08a33944");
extern int ContainerDestroyGrid(int, int, int, int) __asm__("FUN_08a349e0");
extern int ControlInitSetText(int, int, int, int) __asm__("FUN_08a30df0");
extern int DisplayLinkResize(int, int, int, int) __asm__("FUN_08a33274");
extern void DrawRoundRect(int, int, int, int, int, int, int, int) __asm__("FUN_08a320e4");
extern int DropDownGetList3(int, int, int, int) __asm__("FUN_08a22fc4");
extern int DropDownGetList4(int) __asm__("FUN_08a22fc4");
extern int Handle_free(int) __asm__("FUN_08b03e3c");
extern int Handle_lock(int) __asm__("FUN_08b03e80");
extern void Handle_unlock(int) __asm__("FUN_08b03ea8");
extern int Handle_unlock2(int) __asm__("FUN_08b03ea8");
extern void LabelMeasure(int) __asm__("FUN_08a20930");
extern int ListGetScrollKeys(int, int, int, int) __asm__("FUN_08a2a914");
extern int ListIsMultiple(int) __asm__("FUN_08a2797c");
extern int ListItemAt(int, int, int, int) __asm__("FUN_08a265e0");
extern int ListItemGetFlags(int, int) __asm__("FUN_08a2683c");
extern int ListItemGetTotalHeight(int, int) __asm__("FUN_08a26a1c");
extern void ListLayoutClient(int, int, int, int) __asm__("FUN_08a28b64");
extern int ListLayoutScrollBar(int) __asm__("FUN_08a28ab8");
extern int ListResize(int, int, int, int) __asm__("FUN_08a29080");
extern int ListSetDisabled(int, int, int, int) __asm__("FUN_08a28c50");
extern int ListSetFont(int, int, int, int) __asm__("FUN_08a2ad20");
extern void ListSetTopIndex(int, int) __asm__("FUN_08a27f14");
extern int ListSetup(int, int, int, int) __asm__("FUN_08a2ae24");
extern void ListUpdateWidth(int, int, int, int) __asm__("FUN_08a26c64");
extern void RectCopy(int, int) __asm__("FUN_08aeeb60");
extern int RectCopy2(int, int) __asm__("FUN_08aeeb60");
extern int TextFieldGetScrollBar(int, int) __asm__("FUN_08a2e2c8");
extern int UiGetSizes(int, int, int, int) __asm__("FUN_08a310c0");
extern int UiInit(int, int, int, int) __asm__("FUN_08a310fc");
extern int WindowGetTheme2(int, int, int, int) __asm__("FUN_08a37098");
extern int WindowGetUi(int, int, int, int) __asm__("FUN_08a36cf0");
extern void WindowInvalidate(int) __asm__("FUN_08a374c4");
extern int WindowInvalidate2(int) __asm__("FUN_08a374c4");
extern int WindowLock(int) __asm__("FUN_08a36d3c");
extern int WindowLockData(int) __asm__("FUN_08a36d04");
extern int WindowNotifyBrowser(int, int, int, int) __asm__("FUN_08a3891c");
extern int WindowQuery(int, int, int, int) __asm__("FUN_08a37b34");
extern void WindowSetSize2(int, int, int, int) __asm__("FUN_08a37488");
extern int WindowSetSize4(int, int, int, int) __asm__("FUN_08a37488");
extern int WindowSystemCreateWindow(int, int, int, int, int, int, int, int, int) __asm__("FUN_08a1fc60");
extern int WindowUnlock(int) __asm__("FUN_08a36d54");
extern void WindowUnlock2(int) __asm__("FUN_08a36d54");
extern void WindowUnlockData2(int) __asm__("FUN_08a36d24");
extern int WindowUnlockData3(int) __asm__("FUN_08a36d24");
extern int containerSecondary3(int, int, int, int) __asm__("FUN_08a338ec");
extern int controlSetCallback0(int, int, int, int) __asm__("FUN_08a31024");
extern int controlSetCallback1(int, int, int, int) __asm__("FUN_08a3103e");
extern int controlSetCallback2(int, int, int, int) __asm__("FUN_08a31058");
extern int controlSetCallback3(int, int, int, int) __asm__("FUN_08a31072");
extern int controlSetCallback4(int, int, int, int) __asm__("FUN_08a3108c");
extern int controlSetCallback5(int, int, int, int) __asm__("FUN_08a310a6");
extern int copyMemory(int, int, int, int) __asm__("FUN_08049910");
extern int entryNext(int, int) __asm__("FUN_08a6bd54");
extern int firstLink(int) __asm__("FUN_08a6bb28");
extern void jsNoop10(int) __asm__("FUN_08be9b70");
extern void jsNoop8(int) __asm__("FUN_08be9398");
extern int nfAllocZeroed(int, int, int, int) __asm__("FUN_08b04ad4");
extern int nfFree(int) __asm__("FUN_08b03e10");
extern void nfMemcpy(int, int, int) __asm__("FUN_08a6812a");
extern int nfMemset(int, int, int) __asm__("FUN_08a68268");
extern int widgetGetField10(int, int, int, int) __asm__("FUN_08a36e64");
extern int widgetGetField11(int) __asm__("FUN_08a36ea2");
extern int widgetGetField2(int) __asm__("FUN_08a20042");
extern int widgetGetField3(int) __asm__("FUN_08a31208");
extern int widgetGetField4(int) __asm__("FUN_08a3121a");
extern int widgetGetField6(int) __asm__("FUN_08a31298");
extern int widgetGetField9(int, int, int, int) __asm__("FUN_08a36cdc");
extern int widgetHelper(int, int, int, int) __asm__("FUN_08a3730a");
extern int widgetHelper10(int, int, int) __asm__("FUN_08a29138");
extern int widgetHelper100(int, int, int, int) __asm__("FUN_08a39d80");
extern int widgetHelper101(int, int, int, int) __asm__("FUN_08a33a44");
extern int widgetHelper102(int, int, int, int) __asm__("FUN_08a4014a");
extern int widgetHelper103(int, int, int, int) __asm__("FUN_08a4016e");
extern int widgetHelper104(int, int, int, int) __asm__("FUN_08a401e2");
extern int widgetHelper105(int, int, int, int) __asm__("FUN_08a5da94");
extern int widgetHelper106(int, int, int, int) __asm__("FUN_08a5dacc");
extern void widgetHelper11(int, int, int, int) __asm__("FUN_08a3730a");
extern int widgetHelper12(int, int) __asm__("FUN_08a37364");
extern void widgetHelper13(int, int, int, int) __asm__("FUN_08a24e2c");
extern int widgetHelper14(int, int, int, int) __asm__("FUN_08a3ecd4");
extern int widgetHelper15(int, int, int, int) __asm__("FUN_08a3edb8");
extern int widgetHelper16(int, int, int, int) __asm__("FUN_08a262a4");
extern int widgetHelper17(int, int, int, int) __asm__("FUN_08a26474");
extern int widgetHelper18(int, int, int, int) __asm__("FUN_08a272c8");
extern void widgetHelper19(int, int, int, int) __asm__("FUN_08a29338");
extern int widgetHelper2(int, int, int, int) __asm__("FUN_08a370f0");
extern int widgetHelper20(int, int, int, int) __asm__("FUN_08a29b00");
extern int widgetHelper21(int, int, int, int) __asm__("FUN_08a29138");
extern int widgetHelper22(int, int, int, int) __asm__("FUN_08a27a9c");
extern int widgetHelper23(int, int, int, int) __asm__("FUN_08a27b50");
extern int widgetHelper24(int, int, int, int) __asm__("FUN_08a279b8");
extern int widgetHelper25(int, int, int, int) __asm__("FUN_08a28c20");
extern int widgetHelper26(int, int, int, int) __asm__("FUN_08a2b3c4");
extern int widgetHelper27(int, int, int, int) __asm__("FUN_08a28c90");
extern int widgetHelper28(int) __asm__("FUN_08a27be4");
extern void widgetHelper29(int, int) __asm__("FUN_08a27f5c");
extern int widgetHelper3(int, int, int, int) __asm__("FUN_08a3ee8c");
extern int widgetHelper30(int, int) __asm__("FUN_08a28008");
extern int widgetHelper31(int, int, int, int, int, int) __asm__("FUN_08a28370");
extern int widgetHelper32(int) __asm__("FUN_08a2739c");
extern int widgetHelper33(int, int, int, int) __asm__("FUN_08a299e0");
extern int widgetHelper34(int, int, int, int) __asm__("FUN_08a28fc4");
extern int widgetHelper35(int, int, int, int) __asm__("FUN_08a28f08");
extern void widgetHelper36(int, int, int, int) __asm__("FUN_08a3766c");
extern int widgetHelper37(int, int, int, int) __asm__("FUN_08a3f03c");
extern int widgetHelper38(int, int, int, int) __asm__("FUN_08a3f11c");
extern int widgetHelper39(int, int, int, int) __asm__("FUN_08a2ea28");
extern int widgetHelper4(int, int, int, int) __asm__("FUN_08a207fc");
extern void widgetHelper40(int, int) __asm__("FUN_08a37364");
extern int widgetHelper41(int) __asm__("FUN_08a32d60");
extern void widgetHelper42(int, int, int, int) __asm__("FUN_08a2f6c4");
extern void widgetHelper43(int, int, int, int) __asm__("FUN_08a2f768");
extern void widgetHelper44(int, int, int, int) __asm__("FUN_08a30da4");
extern int widgetHelper45(int, int, int, int) __asm__("FUN_08a30f22");
extern int widgetHelper46(int, int, int, int) __asm__("FUN_08a42454");
extern int widgetHelper47(int, int, int, int) __asm__("FUN_08a30fac");
extern int widgetHelper48(int, int, int, int) __asm__("FUN_08a31580");
extern void widgetHelper49(int, int, int, int) __asm__("FUN_08a31580");
extern int widgetHelper5(int, int) __asm__("FUN_08a32f28");
extern void widgetHelper50(int) __asm__("FUN_08a22910");
extern void widgetHelper51(int) __asm__("FUN_08a25794");
extern void widgetHelper52(int) __asm__("FUN_08a2e0cc");
extern void widgetHelper53(int) __asm__("FUN_08a21664");
extern void widgetHelper54(int) __asm__("FUN_08a2052c");
extern void widgetHelper55(int) __asm__("FUN_08a25328");
extern void widgetHelper56(int) __asm__("FUN_08a2bc38");
extern int widgetHelper57(int) __asm__("FUN_08a1fb30");
extern int widgetHelper58(int, int, int, int) __asm__("FUN_08a31c38");
extern int widgetHelper59(int, int, int, int) __asm__("FUN_08a39c28");
extern int widgetHelper6(int, int) __asm__("FUN_08a32f48");
extern int widgetHelper60(int, int, int, int) __asm__("FUN_08a39f18");
extern int widgetHelper61(int, int, int, int) __asm__("FUN_08a32ce4");
extern int widgetHelper62(int, int, int, int) __asm__("FUN_08a32e58");
extern int widgetHelper63(int, int) __asm__("FUN_08a32d8c");
extern int widgetHelper64(int, int, int, int) __asm__("FUN_08a32ee4");
extern int widgetHelper65(int, int, int, int) __asm__("FUN_08a6c190");
extern int widgetHelper66(int, int, int, int) __asm__("FUN_08a33c64");
extern void widgetHelper67(int, int) __asm__("FUN_08a2c184");
extern int widgetHelper68(int, int) __asm__("FUN_08a33c64");
extern int widgetHelper69(int, int) __asm__("FUN_08a2c184");
extern int widgetHelper7(int, int, int, int) __asm__("FUN_08a3ebb8");
extern int widgetHelper70(int, int, int) __asm__("FUN_08a6c190");
extern void widgetHelper71(int, int, int, int, int) __asm__("FUN_08a359f8");
extern int widgetHelper72(int) __asm__("FUN_08a33f88");
extern int widgetHelper73(int, int, int, int, int) __asm__("FUN_08aef036");
extern int widgetHelper74(int, int, int, int) __asm__("FUN_08a37450");
extern int widgetHelper75(int, int, int, int) __asm__("FUN_08a31750");
extern int widgetHelper76(int, int, int, int) __asm__("FUN_08a315c4");
extern int widgetHelper77(int, int, int, int) __asm__("FUN_08a30f44");
extern int widgetHelper78(int, int, int, int) __asm__("FUN_08a3100c");
extern int widgetHelper79(int, int, int, int) __asm__("FUN_08a311d0");
extern int widgetHelper8(int, int, int) __asm__("FUN_08a29b00");
extern int widgetHelper80(int, int, int, int) __asm__("FUN_08a30dc0");
extern int widgetHelper81(int, int, int, int) __asm__("FUN_08a315ac");
extern int widgetHelper82(int, int, int, int) __asm__("FUN_08a31678");
extern int widgetHelper83(int, int, int, int) __asm__("FUN_08a30e5e");
extern int widgetHelper84(int, int, int, int) __asm__("FUN_08a37a40");
extern int widgetHelper85(int, int, int, int) __asm__("FUN_08a2ec30");
extern int widgetHelper86(int, int, int, int) __asm__("FUN_08a2e5e0");
extern int widgetHelper87(int, int, int, int) __asm__("FUN_08a2ec64");
extern int widgetHelper88(int, int, int, int) __asm__("FUN_08a2ec9c");
extern int widgetHelper89(int, int, int, int) __asm__("FUN_08be9d74");
extern int widgetHelper9(int, int, int, int) __asm__("FUN_08a29dc8");
extern int widgetHelper90(int, int, int, int) __asm__("FUN_08a1fcd4");
extern void widgetHelper91(int, int, int, int) __asm__("FUN_08a37364");
extern int widgetHelper92(int, int, int, int) __asm__("FUN_08a33204");
extern int widgetHelper93(int, int) __asm__("FUN_08b11538");
extern void widgetHelper94(int, int, int, int) __asm__("FUN_08b115a0");
extern int widgetHelper95(int, int, int, int) __asm__("FUN_08a377f0");
extern int widgetHelper96(int, int, int, int) __asm__("FUN_08a35d5c");
extern int widgetHelper97(int, int, int, int) __asm__("FUN_08a375f4");
extern int widgetHelper98(int, int, int, int) __asm__("FUN_08a3939c");
extern void widgetHelper99(int, int, int, int, int, int, int, int, int, int, int, int) __asm__("FUN_08a3971c");
extern void widgetNoop11(int) __asm__("FUN_08a33848");
extern void widgetNoop14(int) __asm__("FUN_08a3f19c");
extern int widgetNoop15(int, int, int, int) __asm__("FUN_08a40212");
extern void widgetSetField16(int, int, int, int) __asm__("FUN_08a3ddc8");
extern int widgetSetField19(int, int, int, int) __asm__("FUN_08a3ea38");
extern int widgetSetField8(int, int, int, int) __asm__("FUN_08a33260");

struct WidgetObject;
struct WidgetEntry;

struct WidgetObject {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
    int f_16;
    int f_20;
    int f_24;
    char pad0[4];
    int f_32;
    char pad1[4];
    int f_40;
    int f_44;
    char pad2[20];
    int f_68;
    int f_72;
    char pad3[52];
    int f_128;
    char pad4[5804];
    int f_5936;
};

struct WidgetEntry {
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
    int f_56;
    int f_60;
    int f_64;
    int f_68;
    int f_72;
    int f_76;
    char pad0[4];
    int f_84;
    char pad1[4];
    int f_92;
    int f_96;
    int f_100;
    char pad2[4];
    int f_108;
    int f_112;
    char pad3[8];
    int f_124;
    int f_128;
    char pad4[12];
    int f_144;
    int f_148;
    int f_152;
    char pad5[4];
    int f_160;
    char pad6[8];
    int f_172;
    int f_176;
    int f_180;
    int f_184;
    int f_188;
};

int widget_nfMemset(int a, int b, int c, int d) __asm__("FUN_08a20128");
int widget_nfMemset(int a, int b, int c, int d)
{
    return nfMemset(a, 0, 124);
}

int widgetCall(int a, int b, int c, int d) __asm__("FUN_08a203b0");
int widgetCall(int a, int b, int c, int d)
{
    return widgetHelper(a, b, c, d);
}

int widgetCall2(struct WidgetObject *a, int b, int c, int d) __asm__("FUN_08a2043c");
int widgetCall2(struct WidgetObject *a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)a->f_0;
    t1->f_32 = b;
    t1->f_36 = c;
    return widgetHelper2((int)a, b, c, d);
}

int widgetCall3(int a, int b, int c, int d) __asm__("FUN_08a2054c");
int widgetCall3(int a, int b, int c, int d)
{
    return widgetHelper3(a, b, c, d);
}

int widget_WindowLockData(int a, int b, int c, int d) __asm__("FUN_08a20880");
int widget_WindowLockData(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLockData(a);
    int t2 = t1->f_0;
    WindowUnlockData2(a);
    return t2;
}

int widgetCall4(int a, int b, int c, int d) __asm__("FUN_08a209cc");
int widgetCall4(int a, int b, int c, int d)
{
    int t1 = widgetHelper4(a, b, c, d);
    LabelMeasure(a);
    WindowInvalidate(a);
    return t1;
}

int widget_widgetGetField10(int a, int b, int c, int d) __asm__("FUN_08a20c70");
int widget_widgetGetField10(int a, int b, int c, int d)
{
    int t1 = widgetGetField10(a, b, c, d);
    int t2 = widgetGetField11(a);
    struct WidgetEntry *t3 = (struct WidgetEntry *)WindowLock(a);
    int t4 = widgetHelper5(t1, t2);
    t3->f_16 = t4;
    int t5 = widgetHelper6(t1, t2);
    t3->f_20 = t5;
    return WindowUnlock(a);
}

int widget_WindowLock(int a, struct WidgetObject *b, int c, int d) __asm__("FUN_08a20ce4");
int widget_WindowLock(int a, struct WidgetObject *b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_8;
    b->f_20 = t2;
    int t3 = t1->f_4;
    b->f_8 = t3;
    int t4 = t1->f_60;
    b->f_0 = t4;
    int t5 = t1->f_0;
    b->f_4 = t5;
    return WindowUnlock(a);
}

int widget_WindowGetTheme(struct WidgetObject *a, int b, int c, int d) __asm__("FUN_08a21ae0");
int widget_WindowGetTheme(struct WidgetObject *a, int b, int c, int d)
{
    int t1 = WindowGetTheme2((int)a, b, c, d);
    struct WidgetEntry *t2 = (struct WidgetEntry *)WindowLock((int)a);
    t2->f_0 = 0;
    t2->f_4 = 0;
    nfMemcpy((int)&t2->f_8, t1 + 48, 36);
    t2->f_48 = -1;
    t2->f_44 = 0;
    WindowUnlock2((int)a);
    int t5 = a->f_0;
    nfMemcpy(t5 + 56, t1, 16);
    nfMemcpy(t5 + 72, t1 + 16, 16);
    nfMemcpy(t5 + 88, t1 + 32, 16);
    return 1;
}

int widgetCall5(int a, int b, int c, int d) __asm__("FUN_08a22930");
int widgetCall5(int a, int b, int c, int d)
{
    return widgetHelper7(a, b, c, d);
}

int DropDownGetList2(int a, int b, int c, int d) __asm__("FUN_08a22fc4");
int DropDownGetList2(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLockData(a);
    int t2 = t1->f_144;
    WindowUnlockData2(a);
    return t2;
}

int widget_WindowLock2(int a, struct WidgetObject *b, int c, int d) __asm__("FUN_08a23568");
int widget_WindowLock2(int a, struct WidgetObject *b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_8;
    b->f_20 = t2;
    int t3 = t1->f_148;
    b->f_0 = t3;
    int t4 = t1->f_152;
    b->f_24 = t4;
    int t5 = t1->f_144;
    int t6 = ListIsMultiple(t5);
    b->f_44 = t6;
    return WindowUnlock(a);
}

int widget_DropDownGetList(int a, int b, int c, int d) __asm__("FUN_08a2382c");
int widget_DropDownGetList(int a, int b, int c, int d)
{
    int t1 = DropDownGetList3(a, b, c, d);
    return widgetHelper8(t1, b, c);
}

int widget_DropDownGetList2(int a, int b, int c, int d) __asm__("FUN_08a23860");
int widget_DropDownGetList2(int a, int b, int c, int d)
{
    int t1 = DropDownGetList3(a, b, c, d);
    return widgetHelper9(t1, b, c, d);
}

int widget_DropDownGetList3(int a, int b, int c, int d) __asm__("FUN_08a2389c");
int widget_DropDownGetList3(int a, int b, int c, int d)
{
    int t1 = DropDownGetList3(a, b, c, d);
    return widgetHelper10(t1, b, c);
}

int widgetCall6(int a, int b, int c, int d) __asm__("FUN_08a24bf8");
int widgetCall6(int a, int b, int c, int d)
{
    widgetHelper11(a, b, c, d);
    int t2 = DropDownGetList4(a);
    return widgetHelper12(t2, b);
}

int widgetCall7(int a, int b, int c, int d) __asm__("FUN_08a24f40");
int widgetCall7(int a, int b, int c, int d)
{
    widgetHelper13(a, b, c, d);
    return 1;
}

int widgetCall8(int a, int b, int c, int d) __asm__("FUN_08a24fb4");
int widgetCall8(int a, int b, int c, int d)
{
    widgetHelper13(a, b, c, d);
    return 1;
}

int widgetCall9(int a, int b, int c, int d) __asm__("FUN_08a250f0");
int widgetCall9(int a, int b, int c, int d)
{
    widgetHelper13(a, b, c, d);
    return 1;
}

int widgetCall10(int a, int b, int c, int d) __asm__("FUN_08a2510c");
int widgetCall10(int a, int b, int c, int d)
{
    widgetHelper13(a, b, c, d);
    return 1;
}

int widgetCall11(int a, int b, int c, int d) __asm__("FUN_08a25348");
int widgetCall11(int a, int b, int c, int d)
{
    return widgetHelper14(a, b, c, d);
}

int widget_WindowLock3(int a, int b, int c, int d) __asm__("FUN_08a25508");
int widget_WindowLock3(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_0;
    WindowUnlock2(a);
    return t2;
}

int widgetCall12(int a, int b, int c, int d) __asm__("FUN_08a257b4");
int widgetCall12(int a, int b, int c, int d)
{
    return widgetHelper15(a, b, c, d);
}

int widgetCall13(int a, int b, int c, int d) __asm__("FUN_08a259ec");
int widgetCall13(int a, int b, int c, int d)
{
    return widgetHelper16(a, b, c, d);
}

int widgetCall14(int a, int b, int c, int d) __asm__("FUN_08a25a04");
int widgetCall14(int a, int b, int c, int d)
{
    return widgetHelper17(a, b, c, d);
}

int widgetCall15(int a, int b, int c, int d) __asm__("FUN_08a25a1c");
int widgetCall15(int a, int b, int c, int d)
{
    return widgetHelper18(a, b, c, d);
}

int widgetCall16(int a, int b, int c, int d) __asm__("FUN_08a25a34");
int widgetCall16(int a, int b, int c, int d)
{
    widgetHelper19(a, b, c, d);
    return WindowInvalidate2(a);
}

int widgetCall17(int a, int b, int c, int d) __asm__("FUN_08a25ac0");
int widgetCall17(int a, int b, int c, int d)
{
    return widgetHelper20(a, b, c, d);
}

int widgetCall18(int a, int b, int c, int d) __asm__("FUN_08a25ad8");
int widgetCall18(int a, int b, int c, int d)
{
    return widgetHelper9(a, b, c, d);
}

int widgetCall19(int a, int b, int c, int d) __asm__("FUN_08a25af0");
int widgetCall19(int a, int b, int c, int d)
{
    return widgetHelper21(a, b, c, d);
}

int widgetCall20(int a, int b, int c, int d) __asm__("FUN_08a25b08");
int widgetCall20(int a, int b, int c, int d)
{
    return widgetHelper22(a, b, c, d);
}

int widgetCall21(int a, int b, int c, int d) __asm__("FUN_08a25b20");
int widgetCall21(int a, int b, int c, int d)
{
    return widgetHelper23(a, b, c, d);
}

int widgetCall22(int a, int b, int c, int d) __asm__("FUN_08a25b38");
int widgetCall22(int a, int b, int c, int d)
{
    return widgetHelper24(a, b, c, d);
}

int widget_ListSetup(int a, int b, int c, int d) __asm__("FUN_08a25b50");
int widget_ListSetup(int a, int b, int c, int d)
{
    return ListSetup(a, b, c, d);
}

int widgetCall23(int a, int b, int c, int d) __asm__("FUN_08a25d10");
int widgetCall23(int a, int b, int c, int d)
{
    return widgetHelper25(a, b, c, d);
}

int widget_ListResize(int a, int b, int c, int d) __asm__("FUN_08a25d28");
int widget_ListResize(int a, int b, int c, int d)
{
    return ListResize(a, b, c, d);
}

int widget_ListSetDisabled(int a, int b, int c, int d) __asm__("FUN_08a25d40");
int widget_ListSetDisabled(int a, int b, int c, int d)
{
    return ListSetDisabled(a, b, c, d);
}

int widget_ListGetScrollKeys(int a, int b, int c, int d) __asm__("FUN_08a25d58");
int widget_ListGetScrollKeys(int a, int b, int c, int d)
{
    return ListGetScrollKeys(a, b, c, d);
}

int widgetCall24(int a, int b, int c, int d) __asm__("FUN_08a25d84");
int widgetCall24(int a, int b, int c, int d)
{
    return widgetHelper26(a, b, c, d);
}

int widgetCall25(int a, int b, int c, int d) __asm__("FUN_08a25d9c");
int widgetCall25(int a, int b, int c, int d)
{
    return widgetHelper27(a, b, c, d);
}

int widget_WindowLockData2(int a, int b, int c, int d) __asm__("FUN_08a26564");
int widget_WindowLockData2(int a, int b, int c, int d)
{
    int t1 = WindowLockData(a);
    int t2 = entryNext(t1 + 60, b);
    WindowUnlockData2(a);
    return t2;
}

int widget_WindowLock4(int a, int b, int c, int d) __asm__("FUN_08a265ac");
int widget_WindowLock4(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_20;
    WindowUnlock2(a);
    return t2;
}

int widget_WindowLock5(int a, int b, int c, int d) __asm__("FUN_08a26694");
int widget_WindowLock5(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_44;
    WindowUnlock2(a);
    return t2;
}

int widget_ListItemAt(int a, int b, int c, int d) __asm__("FUN_08a26898");
int widget_ListItemAt(int a, int b, int c, int d)
{
    int t1 = ListItemAt(a, b, c, d);
    return ListItemGetFlags(a, t1);
}

int widget_ListItemAt2(int a, int b, int c, int d) __asm__("FUN_08a26a8c");
int widget_ListItemAt2(int a, int b, int c, int d)
{
    int t1 = ListItemAt(a, b, c, d);
    return ListItemGetTotalHeight(a, t1);
}

int widget_WindowLock6(int a, int b, int c, int d) __asm__("FUN_08a26c30");
int widget_WindowLock6(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_12;
    WindowUnlock2(a);
    return t2;
}

int widget_WindowLock7(int a, int b, int c, int d) __asm__("FUN_08a2739c");
int widget_WindowLock7(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_52;
    WindowUnlock2(a);
    return t2;
}

int widget_WindowLock8(int a, int b, int c, int d) __asm__("FUN_08a273d0");
int widget_WindowLock8(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_16;
    WindowUnlock2(a);
    return t2;
}

int widget_WindowLock9(int a, struct WidgetObject *b, int c, int d) __asm__("FUN_08a279b8");
int widget_WindowLock9(int a, struct WidgetObject *b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_4;
    b->f_20 = t2;
    int t3 = t1->f_160;
    b->f_0 = t3;
    int t4 = t1->f_8;
    b->f_24 = t4;
    int t5 = ListIsMultiple(a);
    b->f_44 = t5;
    return WindowUnlock(a);
}

int widget_WindowLock10(int a, int b, int c, int d) __asm__("FUN_08a27a2c");
int widget_WindowLock10(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_36;
    WindowUnlock2(a);
    return t2;
}

int widget_WindowLock11(int a, int b, int c, int d) __asm__("FUN_08a27b50");
int widget_WindowLock11(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_56;
    WindowUnlock2(a);
    return t2;
}

int widget_ListUpdateWidth(int a, int b, int c, int d) __asm__("FUN_08a27c60");
int widget_ListUpdateWidth(int a, int b, int c, int d)
{
    ListUpdateWidth(a, b, c, d);
    return widgetHelper28(a);
}

int widget_WindowLock12(int a, int b, int c, int d) __asm__("FUN_08a27eac");
int widget_WindowLock12(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_48;
    WindowUnlock2(a);
    return t2;
}

int widget_WindowLock13(int a, int b, int c, int d) __asm__("FUN_08a27ee0");
int widget_WindowLock13(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_40;
    WindowUnlock2(a);
    return t2;
}

int widget_WindowLock14(int a, int b, int c, int d) __asm__("FUN_08a27f8c");
int widget_WindowLock14(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_32;
    WindowUnlock2(a);
    return t2;
}

int widget_WindowLockData3(int a, int b, int c, int d) __asm__("FUN_08a27fc0");
int widget_WindowLockData3(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLockData(a);
    t1->f_36 = -1;
    widgetHelper29(a, 0);
    ListSetTopIndex(a, 0);
    return WindowUnlockData3(a);
}

int widget_WindowLockData4(int a, int b, int c, int d) __asm__("FUN_08a280c0");
int widget_WindowLockData4(int a, int b, int c, int d)
{
    int t1 = WindowLockData(a);
    int t2 = firstLink(t1 + 60);
    int t3 = widgetHelper30(a, t2);
    WindowUnlockData2(a);
    return t3;
}

int widgetCall26(int a, int b, int c) __asm__("FUN_08a285a8");
int widgetCall26(int a, int b, int c)
{
    return widgetHelper31(a, b, 0, 0, c, 1);
}

int widget_WindowLock15(int a, int b, int c, int d) __asm__("FUN_08a2870c");
int widget_WindowLock15(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_28;
    WindowUnlock2(a);
    return t2;
}

int widget_ListLayoutClient(struct WidgetObject *a, int b, int c, int d) __asm__("FUN_08a28c20");
int widget_ListLayoutClient(struct WidgetObject *a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)a->f_0;
    t1->f_24 = b;
    t1->f_28 = c;
    ListLayoutClient((int)a, b, c, d);
    return ListLayoutScrollBar((int)a);
}

int widgetCall27(int a, int b, int c, int d) __asm__("FUN_08a28c90");
int widgetCall27(int a, int b, int c, int d)
{
    widgetHelper11(a, b, c, d);
    int t2 = widgetHelper32(a);
    return widgetHelper12(t2, b);
}

int widget_ListItemAt3(int a, int b, int c, int d) __asm__("FUN_08a29d8c");
int widget_ListItemAt3(int a, int b, int c, int d)
{
    int t1 = ListItemAt(a, b, c, d);
    return widgetHelper33(a, t1, c, d);
}

int widgetCall28(int a, int b, int c, int d) __asm__("FUN_08a2a584");
int widgetCall28(int a, int b, int c, int d)
{
    return widgetHelper34(a, b, c, d);
}

int widgetCall29(int a, int b, int c, int d) __asm__("FUN_08a2a59c");
int widgetCall29(int a, int b, int c, int d)
{
    return widgetHelper34(a, b, c, d);
}

int widgetCall30(int a, int b, int c, int d) __asm__("FUN_08a2a5b4");
int widgetCall30(int a, int b, int c, int d)
{
    return widgetHelper35(a, b, c, d);
}

int widgetCall31(int a, int b, int c, int d) __asm__("FUN_08a2a5cc");
int widgetCall31(int a, int b, int c, int d)
{
    return widgetHelper35(a, b, c, d);
}

int widget_WindowSetSize(int a, struct WidgetObject *b, int c, int d) __asm__("FUN_08a2aa4c");
int widget_WindowSetSize(int a, struct WidgetObject *b, int c, int d)
{
    int t1 = b->f_8;
    int t2 = b->f_4;
    WindowSetSize2(a, t2, t1, d);
    return 1;
}

int widgetCall32(int a, struct WidgetObject *b, int c, int d) __asm__("FUN_08a2abe0");
int widgetCall32(int a, struct WidgetObject *b, int c, int d)
{
    int t1 = b->f_4;
    widgetHelper36(a, t1, c, d);
    return 1;
}

int widget_ListSetFont(int a, struct WidgetObject *b, int c, int d) __asm__("FUN_08a2af40");
int widget_ListSetFont(int a, struct WidgetObject *b, int c, int d)
{
    int t1 = b->f_4;
    return ListSetFont(a, t1, c, d);
}

int widgetCall33(int a, int b, int c, int d) __asm__("FUN_08a2bc58");
int widgetCall33(int a, int b, int c, int d)
{
    return widgetHelper37(a, b, c, d);
}

int widget_WindowLock16(int a, int b, int c, int d) __asm__("FUN_08a2c1b4");
int widget_WindowLock16(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_0;
    WindowUnlock2(a);
    return t2;
}

int widgetCall34(int a, int b, int c, int d) __asm__("FUN_08a2e0ec");
int widgetCall34(int a, int b, int c, int d)
{
    return widgetHelper38(a, b, c, d);
}

int widget_WindowLock17(int a, int b, int c, int d) __asm__("FUN_08a2e5e0");
int widget_WindowLock17(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_4;
    WindowUnlock2(a);
    return t2;
}

int widgetCall35(int a, int b, int c, int d) __asm__("FUN_08a2ec30");
int widgetCall35(int a, int b, int c, int d)
{
    int t1 = widgetHelper39(a, b, c, d);
    WindowInvalidate(a);
    return t1;
}

int widgetCall36(int a, int b, int c, int d) __asm__("FUN_08a2ed08");
int widgetCall36(int a, int b, int c, int d)
{
    widgetHelper11(a, b, c, d);
    int t2 = TextFieldGetScrollBar(a, 1);
    widgetHelper40(t2, b);
    int t4 = TextFieldGetScrollBar(a, 0);
    return widgetHelper12(t4, b);
}

int widget_widgetGetField102(int a, int b, int c, int d) __asm__("FUN_08a2ef24");
int widget_widgetGetField102(int a, int b, int c, int d)
{
    int t1 = widgetGetField10(a, b, c, d);
    int t2 = widgetGetField11(a);
    struct WidgetEntry *t3 = (struct WidgetEntry *)WindowLock(a);
    int t4 = widgetHelper5(t1, t2);
    t3->f_56 = t4;
    int t5 = widgetHelper6(t1, t2);
    t3->f_60 = t5;
    int t6 = widgetHelper41(t2);
    t3->f_84 = t6;
    int t7 = widgetHelper41(t2);
    t3->f_92 = t7;
    t3->f_96 = t2;
    t3->f_100 = t2;
    return WindowUnlock(a);
}

int widgetCall37(int a, int b, int c, int d) __asm__("FUN_08a2f748");
int widgetCall37(int a, int b, int c, int d)
{
    widgetHelper42(c, d, c, d);
    return 1;
}

int widgetCall38(int a, int b, int c, int d) __asm__("FUN_08a2f7f0");
int widgetCall38(int a, int b, int c, int d)
{
    widgetHelper43(c, d, c, d);
    return 1;
}

int widget_nfMemset2(int a, int b, int c, int d) __asm__("FUN_08a30da4");
int widget_nfMemset2(int a, int b, int c, int d)
{
    return nfMemset(a, 0, 52);
}

int widgetCall39(int a, int b, int c, int d) __asm__("FUN_08a30dc0");
int widgetCall39(int a, int b, int c, int d)
{
    widgetHelper44(a, b, c, d);
    return nfMemset(a + 52, 0, 52);
}

int widgetCall40(int a, int b, int c) __asm__("FUN_08a30f44");
int widgetCall40(int a, int b, int c)
{
    return widgetHelper45(a, 0, b, c);
}

int widgetCall41(struct WidgetObject *a, int b, int c, int d) __asm__("FUN_08a30f94");
int widgetCall41(struct WidgetObject *a, int b, int c, int d)
{
    int t1 = a->f_0;
    return widgetHelper46(t1, b, c, d);
}

int widgetCall42(int a, int b, int c, int d) __asm__("FUN_08a3100c");
int widgetCall42(int a, int b, int c, int d)
{
    return widgetHelper47(a, 0, c, d);
}

int widgetCall43(int a, int b, int c, int d) __asm__("FUN_08a315ac");
int widgetCall43(int a, int b, int c, int d)
{
    return widgetHelper48(a, b, c, d);
}

int widgetCall44(int a, int b, int c, int d) __asm__("FUN_08a315c4");
int widgetCall44(int a, int b, int c, int d)
{
    widgetHelper49(a + 1104, b, c, d);
    jsNoop10(a);
    widgetHelper50(a);
    widgetHelper51(a);
    widgetHelper52(a);
    widgetHelper53(a);
    widgetHelper54(a);
    widgetHelper55(a);
    widgetHelper56(a);
    jsNoop8(a);
    widgetNoop14(a);
    widgetNoop11(a);
    return widgetHelper57(a);
}

int widget_copyMemory(int a, int b, int c, int d) __asm__("FUN_08a31b8c");
int widget_copyMemory(int a, int b, int c, int d)
{
    return copyMemory(a, b, 32, d);
}

int widgetCall45(int a, int b, int c, int d) __asm__("FUN_08a31c78");
int widgetCall45(int a, int b, int c, int d)
{
    int t1 = widgetHelper58(a, b, c, d);
    return widgetGetField4(t1);
}

int widgetCall46(int a, int b, int c, int d) __asm__("FUN_08a31c9c");
int widgetCall46(int a, int b, int c, int d)
{
    int t1 = widgetHelper58(a, b, c, d);
    return widgetGetField6(t1);
}

int widgetCall47(int a, int b, int c, int d) __asm__("FUN_08a31d98");
int widgetCall47(int a, int b, int c, int d)
{
    return widgetHelper59(a, b, c, d);
}

void widget_DrawRoundRect(int a, int b, int c, int d, int s0, int s1) __asm__("FUN_08a32180");
void widget_DrawRoundRect(int a, int b, int c, int d, int s0, int s1)
{
    DrawRoundRect(a, b, c, s0, d, s0, d, s1);
}

void widget_DrawRoundRect2(int a, int b, int c, int d, int s0) __asm__("FUN_08a32280");
void widget_DrawRoundRect2(int a, int b, int c, int d, int s0)
{
    DrawRoundRect(a, b, c, d, d, d, d, s0);
}

int widgetCall48(int a, int b, int c, int d) __asm__("FUN_08a322a8");
int widgetCall48(int a, int b, int c, int d)
{
    return widgetHelper60(a, b, c, d);
}

int widgetCall49(int a, int b) __asm__("FUN_08a32d44");
int widgetCall49(int a, int b)
{
    return widgetHelper61(a, b, b, b);
}

int widgetCall50(int a) __asm__("FUN_08a32e58");
int widgetCall50(int a)
{
    return widgetHelper61(a, -60, -60, 40);
}

int widgetCall51(int a, int b) __asm__("FUN_08a32ec4");
int widgetCall51(int a, int b)
{
    return widgetHelper61(b, -40, -40, -40);
}

int widgetCall52(int a, int b, int c, int d) __asm__("FUN_08a32ee4");
int widgetCall52(int a, int b, int c, int d)
{
    int t1 = widgetHelper62(b, b, c, d);
    return widgetHelper63(16777215, t1);
}

int widgetCall53(int a, int b, int c, int d) __asm__("FUN_08a32f10");
int widgetCall53(int a, int b, int c, int d)
{
    return widgetHelper64(a, b, c, d);
}

int widgetCall54(int a, int b) __asm__("FUN_08a32f28");
int widgetCall54(int a, int b)
{
    return widgetHelper61(b, 60, 60, 60);
}

int widgetCall55(int a, int b) __asm__("FUN_08a32f48");
int widgetCall55(int a, int b)
{
    return widgetHelper61(b, -60, -60, -60);
}

int widgetCall56(int a, int b, int c, int d) __asm__("FUN_08a3301c");
int widgetCall56(int a, int b, int c, int d)
{
    return widgetHelper65(a + 96, 0, b, d);
}

int widget_Handle_lock(int a, int b, int c, int d) __asm__("FUN_08a33138");
int widget_Handle_lock(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)Handle_lock(a);
    struct WidgetEntry *t2 = (struct WidgetEntry *)t1->f_0;
    int t3 = t1->f_8;
    int t4 = t2->f_144;
    ((void (*)(int))t4)(t3);
    Handle_unlock(a);
    return Handle_free(a);
}

int containerSecondary2(int a, int b, int c, int d) __asm__("FUN_08a338ec");
int containerSecondary2(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_108;
    WindowUnlock2(a);
    return t2;
}

int widget_ContainerAddDamage(int a, int b) __asm__("FUN_08a33a44");
int widget_ContainerAddDamage(int a, int b)
{
    return ContainerAddDamage(a, 0, 0, b);
}

int widget_ContainerAddDamage2(int a, int b, int c) __asm__("FUN_08a33a60");
int widget_ContainerAddDamage2(int a, int b, int c)
{
    return ContainerAddDamage(a, 1, b, c);
}

int widgetCall57(int a, int b, int c, int d) __asm__("FUN_08a33ca8");
int widgetCall57(int a, int b, int c, int d)
{
    int t1 = widgetHelper66(a, 1, c, d);
    widgetHelper67(t1, b);
    int t3 = widgetHelper68(a, 0);
    return widgetHelper69(t3, b);
}

int widget_WindowLock18(int a, int b, int c, int d) __asm__("FUN_08a33cf4");
int widget_WindowLock18(int a, int b, int c, int d)
{
    int t1 = WindowLock(a);
    RectCopy(b, t1 + 128);
    return WindowUnlock(a);
}

int widget_WindowLock19(int a, int b, int c, int d) __asm__("FUN_08a33ec4");
int widget_WindowLock19(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_112;
    WindowUnlock2(a);
    return t2;
}

int widget_WindowLock20(int a, int b, int c, int d) __asm__("FUN_08a33efc");
int widget_WindowLock20(int a, int b, int c, int d)
{
    int t1 = WindowLock(a);
    RectCopy(t1 + 128, b);
    return WindowUnlock(a);
}

int widget_WindowLockData5(int a, int b, int c, int d) __asm__("FUN_08a3462c");
int widget_WindowLockData5(int a, int b, int c, int d)
{
    int t1 = WindowLockData(a);
    int t2 = widgetHelper70(t1 + 72, 0, b);
    WindowUnlockData2(a);
    return t2;
}

int widget_WindowLockData6(int a, int b, int c, int d) __asm__("FUN_08a34674");
int widget_WindowLockData6(int a, int b, int c, int d)
{
    int t1 = WindowLockData(a);
    int t2 = widgetHelper70(t1 + 36, 0, b);
    WindowUnlockData2(a);
    return t2;
}

int widget_WindowLock21(int a, int b, int c, int d) __asm__("FUN_08a34bf4");
int widget_WindowLock21(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_124;
    WindowUnlock2(a);
    return t2;
}

int widget_WindowLock22(int a, int b, int c, int d) __asm__("FUN_08a35328");
int widget_WindowLock22(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)WindowLock(a);
    int t2 = t1->f_172;
    WindowUnlock2(a);
    return t2;
}

void widgetCall58(int a, int b, int c) __asm__("FUN_08a35d5c");
void widgetCall58(int a, int b, int c)
{
    widgetHelper71(a, b, c, 0, 0);
}

int widgetCall59(int a, int b, int c, int d) __asm__("FUN_08a36a58");
int widgetCall59(int a, int b, int c, int d)
{
    widgetHelper11(a, b, c, d);
    return widgetHelper72(a);
}

int WindowUnlockData4(int a, int b, int c, int d) __asm__("FUN_08a36d24");
int WindowUnlockData4(int a, int b, int c, int d)
{
    return Handle_unlock2(a);
}

int windowGetClientRect2(struct WidgetObject *a, int b, int c, int d) __asm__("FUN_08a36d7c");
int windowGetClientRect2(struct WidgetObject *a, int b, int c, int d)
{
    int t1 = a->f_0;
    return RectCopy2(b, t1 + 24);
}

int widget_RectCopy(struct WidgetObject *a, int b, int c, int d) __asm__("FUN_08a36d9c");
int widget_RectCopy(struct WidgetObject *a, int b, int c, int d)
{
    int t1 = a->f_0;
    return RectCopy2(t1 + 24, b);
}

int windowGetBounds2(struct WidgetObject *a, int b, int c, int d) __asm__("FUN_08a36db8");
int windowGetBounds2(struct WidgetObject *a, int b, int c, int d)
{
    int t1 = a->f_0;
    return RectCopy2(b, t1 + 40);
}

int widget_RectCopy2(struct WidgetObject *a, int b, int c, int d) __asm__("FUN_08a36dd8");
int widget_RectCopy2(struct WidgetObject *a, int b, int c, int d)
{
    int t1 = a->f_0;
    return RectCopy2(t1 + 40, b);
}

int widget_RectCopy3(struct WidgetObject *a, int b, int c, int d) __asm__("FUN_08a36df4");
int widget_RectCopy3(struct WidgetObject *a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)a->f_0;
    RectCopy(b, (int)&t1->f_24);
    int t3 = t1->f_60;
    int t4 = t1->f_64;
    int t5 = t1->f_68;
    int t6 = t1->f_56;
    return widgetHelper73(b, t3, t4, t5, t6);
}

int WindowGetTheme3(int a, int b, int c, int d) __asm__("FUN_08a37098");
int WindowGetTheme3(int a, int b, int c, int d)
{
    int t1 = widgetGetField9(a, b, c, d);
    return widgetGetField2(t1);
}

int containerPrimary2(int a, int b, int c, int d) __asm__("FUN_08a37230");
int containerPrimary2(int a, int b, int c, int d)
{
    int t1 = WindowGetUi(a, b, c, d);
    struct WidgetEntry *t2 = (struct WidgetEntry *)widgetGetField3(t1);
    return t2->f_152;
}

void widget_widgetGetField9(int a, int b, int c, int d) __asm__("FUN_08a37414");
void widget_widgetGetField9(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)widgetGetField9(c, b, c, d);
    int t2 = t1->f_36;
    ((void (*)(int, int, int))t2)(c, b, a);
}

void widget_widgetGetField92(int a, int b, int c, int d) __asm__("FUN_08a37450");
void widget_widgetGetField92(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)widgetGetField9(a, b, c, d);
    int t2 = t1->f_60;
    ((void (*)(int, int, int))t2)(a, b, c);
}

void WindowSetSize3(int a, int b, int c, int d) __asm__("FUN_08a37488");
void WindowSetSize3(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)widgetGetField9(a, b, c, d);
    int t2 = t1->f_64;
    ((void (*)(int, int, int))t2)(a, b, c);
}

int widgetCall60(int a, int b, int c, int d) __asm__("FUN_08a375f4");
int widgetCall60(int a, int b, int c, int d)
{
    return widgetHelper74(b, c, d, d);
}

void widget_widgetGetField93(int a, int b, int c, int d) __asm__("FUN_08a3766c");
void widget_widgetGetField93(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)widgetGetField9(a, b, c, d);
    int t2 = t1->f_68;
    ((void (*)(int, int))t2)(a, b);
}

void widget_widgetGetField94(int a, int b, int c, int d) __asm__("FUN_08a37900");
void widget_widgetGetField94(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)widgetGetField9(a, b, c, d);
    int t2 = t1->f_52;
    ((void (*)(int))t2)(a);
}

void widget_widgetGetField95(int a, int b, int c, int d) __asm__("FUN_08a37928");
void widget_widgetGetField95(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)widgetGetField9(a, b, c, d);
    int t2 = t1->f_56;
    ((void (*)(int))t2)(a);
}

int widget_WindowNotifyBrowser(int a, int b, int c, int d) __asm__("FUN_08a379ac");
int widget_WindowNotifyBrowser(int a, int b, int c, int d)
{
    return WindowNotifyBrowser(a, b, c, d);
}

int widget_widgetGetField96(int a, int b, int c, int d) __asm__("FUN_08a37b90");
int widget_widgetGetField96(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)widgetGetField9(a, b, c, d);
    int t2 = t1->f_72;
    return ((int (*)(int))t2)(a);
}

int widget_widgetGetField97(int a, int b, int c, int d) __asm__("FUN_08a37bbc");
int widget_widgetGetField97(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)widgetGetField9(a, b, c, d);
    int t2 = t1->f_76;
    return ((int (*)(int, int, int))t2)(a, b, c);
}

int widgetCall61(int a, int b, int c, int d) __asm__("FUN_08a382f4");
int widgetCall61(int a, int b, int c, int d)
{
    return widgetHelper75(a, b, c, d);
}

int widgetCall62(int a, int b, int c, int d) __asm__("FUN_08a3830c");
int widgetCall62(int a, int b, int c, int d)
{
    return widgetHelper76(a, b, c, d);
}

int widgetCall63(int a, int b, int c, int d) __asm__("FUN_08a38324");
int widgetCall63(int a, int b, int c, int d)
{
    return widgetHelper77(a, b, c, d);
}

int widgetCall64(int a, int b, int c, int d) __asm__("FUN_08a3833c");
int widgetCall64(int a, int b, int c, int d)
{
    return widgetHelper78(a, b, c, d);
}

int widget_UiInit(int a, int b, int c, int d) __asm__("FUN_08a38354");
int widget_UiInit(int a, int b, int c, int d)
{
    return UiInit(a, b, c, d);
}

int widgetCall65(int a, int b, int c, int d) __asm__("FUN_08a3836c");
int widgetCall65(int a, int b, int c, int d)
{
    return widgetHelper79(a, b, c, d);
}

int initializeFrameStyle2(int a, int b, int c, int d) __asm__("FUN_08a3839c");
int initializeFrameStyle2(int a, int b, int c, int d)
{
    return widgetHelper80(a, b, c, d);
}

int releaseFrameStyle2(int a, int b, int c, int d) __asm__("FUN_08a383b4");
int releaseFrameStyle2(int a, int b, int c, int d)
{
    return widgetHelper81(a, b, c, d);
}

int applyFrameStyle2(int a, int b, int c, int d) __asm__("FUN_08a383cc");
int applyFrameStyle2(int a, int b, int c, int d)
{
    return widgetHelper82(a, b, c, d);
}

int setFrameBorder2(int a, int b, int c, int d) __asm__("FUN_08a383e4");
int setFrameBorder2(int a, int b, int c, int d)
{
    return ControlInitSetText(a, b, c, d);
}

int widgetCall66(int a, int b, int c, int d) __asm__("FUN_08a383fc");
int widgetCall66(int a, int b, int c, int d)
{
    return widgetHelper83(a, b, c, d);
}

int widget_containerSecondary(int a, int b, int c, int d) __asm__("FUN_08a38414");
int widget_containerSecondary(int a, int b, int c, int d)
{
    return containerSecondary3(a, b, c, d);
}

int widgetCall67(int a, int b, int c, int d) __asm__("FUN_08a38460");
int widgetCall67(int a, int b, int c, int d)
{
    return widgetHelper84(a, b, c, d);
}

int widget_controlSetCallback0(int a, int b, int c, int d) __asm__("FUN_08a3860c");
int widget_controlSetCallback0(int a, int b, int c, int d)
{
    return controlSetCallback0(a, b, c, d);
}

int widget_controlSetCallback1(int a, int b, int c, int d) __asm__("FUN_08a38624");
int widget_controlSetCallback1(int a, int b, int c, int d)
{
    return controlSetCallback1(a, b, c, d);
}

int widgetCall68(int a, int b, int c, int d) __asm__("FUN_08a3863c");
int widgetCall68(int a, int b, int c, int d)
{
    return widgetHelper85(a, b, c, d);
}

int widgetCall69(int a, int b, int c, int d) __asm__("FUN_08a38654");
int widgetCall69(int a, int b, int c, int d)
{
    return widgetHelper86(a, b, c, d);
}

int widgetCall70(int a, int b, int c, int d) __asm__("FUN_08a3866c");
int widgetCall70(int a, int b, int c, int d)
{
    return widgetHelper87(a, b, c, d);
}

int widgetCall71(int a, int b, int c, int d) __asm__("FUN_08a38684");
int widgetCall71(int a, int b, int c, int d)
{
    return widgetHelper88(a, b, c, d);
}

int widget_controlSetCallback2(int a, int b, int c, int d) __asm__("FUN_08a3869c");
int widget_controlSetCallback2(int a, int b, int c, int d)
{
    return controlSetCallback2(a, b, c, d);
}

int widget_controlSetCallback3(int a, int b, int c, int d) __asm__("FUN_08a386b4");
int widget_controlSetCallback3(int a, int b, int c, int d)
{
    return controlSetCallback3(a, b, c, d);
}

int widget_controlSetCallback4(int a, int b, int c, int d) __asm__("FUN_08a386cc");
int widget_controlSetCallback4(int a, int b, int c, int d)
{
    return controlSetCallback4(a, b, c, d);
}

int widget_controlSetCallback5(int a, int b, int c, int d) __asm__("FUN_08a386e4");
int widget_controlSetCallback5(int a, int b, int c, int d)
{
    return controlSetCallback5(a, b, c, d);
}

int widget_UiGetSizes(int a, int b, int c, int d) __asm__("FUN_08a386fc");
int widget_UiGetSizes(int a, int b, int c, int d)
{
    return UiGetSizes(a, b, c, d);
}

int widgetCall72(int a, int b, int c, int d) __asm__("FUN_08a38714");
int widgetCall72(int a, int b, int c, int d)
{
    return widgetHelper89(a, b, c, d);
}

int widget_WindowSystemCreateWindow(int a, int b, int c, int d, int s0, int s1, int s2, int s3) __asm__("FUN_08a3872c");
int widget_WindowSystemCreateWindow(int a, int b, int c, int d, int s0, int s1, int s2, int s3)
{
    return WindowSystemCreateWindow(a, 0, b, c, d, s0, s1, s2, s3);
}

int widgetCall73(int a, int b, int c, int d) __asm__("FUN_08a38764");
int widgetCall73(int a, int b, int c, int d)
{
    return widgetHelper90(a, b, c, d);
}

int widget_widgetSetField19(int a, int b, int c, int d) __asm__("FUN_08a388bc");
int widget_widgetSetField19(int a, int b, int c, int d)
{
    return widgetSetField19(a, b, c, d);
}

int widgetCall74(struct WidgetObject *a, int b, int c, int d) __asm__("FUN_08a389a8");
int widgetCall74(struct WidgetObject *a, int b, int c, int d)
{
    int t1 = a->f_40;
    widgetHelper91(t1, b, c, d);
    return WindowInvalidate2(t1);
}

int widget_DisplayLinkResize(int a, int b, int c, int d) __asm__("FUN_08a38acc");
int widget_DisplayLinkResize(int a, int b, int c, int d)
{
    return DisplayLinkResize(a, b, c, d);
}

int widgetCall75(int a, int b, int c, int d) __asm__("FUN_08a38ae4");
int widgetCall75(int a, int b, int c, int d)
{
    return widgetHelper92(a, b, c, d);
}

int widget_widgetSetField8(int a, int b, int c, int d) __asm__("FUN_08a38afc");
int widget_widgetSetField8(int a, int b, int c, int d)
{
    return widgetSetField8(a, 1, c, d);
}

int widget_widgetSetField82(int a, int b, int c, int d) __asm__("FUN_08a38b14");
int widget_widgetSetField82(int a, int b, int c, int d)
{
    return widgetSetField8(a, 0, c, d);
}

int widget_Handle_lock2(int a, int b, int c, int d) __asm__("FUN_08a38b2c");
int widget_Handle_lock2(int a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)Handle_lock(a);
    int t2 = t1->f_8;
    return widgetHelper93(t2, b);
}

int widgetCall76(struct WidgetObject *a, int b, int c, int d) __asm__("FUN_08a38b58");
int widgetCall76(struct WidgetObject *a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)a->f_0;
    int t2 = t1->f_8;
    widgetHelper94(t2, b, c, d);
    return Handle_unlock2((int)a);
}

int widget_RectCopy4(struct WidgetObject *a, int b, int c, int d) __asm__("FUN_08a38b84");
int widget_RectCopy4(struct WidgetObject *a, int b, int c, int d)
{
    a->f_68 = 1;
    RectCopy((int)&a->f_72, b);
    int t2 = a->f_16;
    return widgetHelper72(t2);
}

int widgetCall77(int a, int b, int c, int d) __asm__("FUN_08a38c68");
int widgetCall77(int a, int b, int c, int d)
{
    return widgetHelper95(a, b, c, d);
}

int widgetCall78(int a, int b, int c, int d) __asm__("FUN_08a38df0");
int widgetCall78(int a, int b, int c, int d)
{
    return widgetHelper95(a, b, c, d);
}

int widget_ContainerDestroyGrid(int a, int b, int c, int d) __asm__("FUN_08a3a644");
int widget_ContainerDestroyGrid(int a, int b, int c, int d)
{
    return ContainerDestroyGrid(c, b, c, d);
}

int widgetCall79(int a, int b, int c, int d) __asm__("FUN_08a3aa88");
int widgetCall79(int a, int b, int c, int d)
{
    return widgetHelper74(b, c, d, d);
}

int widgetCall80(int a, int b, int c, int d) __asm__("FUN_08a3b5ac");
int widgetCall80(int a, int b, int c, int d)
{
    return widgetHelper96(a, b, c, d);
}

int widget_WindowQuery(int a, int b, int c, int d) __asm__("FUN_08a3b7e4");
int widget_WindowQuery(int a, int b, int c, int d)
{
    return WindowQuery(a, b, c, d);
}

int widgetCall81(int a, int b, int c, int d, int s0) __asm__("FUN_08a3b8f8");
int widgetCall81(int a, int b, int c, int d, int s0)
{
    return widgetHelper97(a, b, d, s0);
}

int widgetCall82(int a, int b, int c, int d) __asm__("FUN_08a3bb28");
int widgetCall82(int a, int b, int c, int d)
{
    return widgetHelper74(b, c, d, d);
}

int widget_WindowSetSize2(int a, int b, int c, int d) __asm__("FUN_08a3bb44");
int widget_WindowSetSize2(int a, int b, int c, int d)
{
    return WindowSetSize4(b, c, d, d);
}

int widgetCall83(int a, int b, int c, int d) __asm__("FUN_08a3bc98");
int widgetCall83(int a, int b, int c, int d)
{
    return widgetHelper98(a, b, c, d);
}

void widgetCall84(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5, int s6) __asm__("FUN_08a3bcb0");
void widgetCall84(int a, int b, int c, int d, int s0, int s1, int s2, int s3, int s4, int s5, int s6)
{
    widgetHelper99(a, b, c, d, s0, s1, s2, s3, s4, s5, s6, 0);
}

int widgetCall85(int a, int b, int c, int d) __asm__("FUN_08a3bcec");
int widgetCall85(int a, int b, int c, int d)
{
    return widgetHelper59(a, b, c, d);
}

int widgetCall86(int a, int b, int c, int d) __asm__("FUN_08a3bd04");
int widgetCall86(int a, int b, int c, int d)
{
    return widgetHelper100(a, b, c, d);
}

int widgetCall87(int a, int b, int c, int d) __asm__("FUN_08a3bd1c");
int widgetCall87(int a, int b, int c, int d)
{
    return widgetHelper101(a, b, c, d);
}

int widgetCall88(int a, int b, int c, int d) __asm__("FUN_08a3c148");
int widgetCall88(int a, int b, int c, int d)
{
    return widgetHelper102(a, b, c, d);
}

int widgetCall89(int a, int b, int c, int d) __asm__("FUN_08a3c1fc");
int widgetCall89(int a, int b, int c, int d)
{
    return widgetHelper103(a, b, c, d);
}

int widgetCall90(int a, int b, int c, int d) __asm__("FUN_08a3c214");
int widgetCall90(int a, int b, int c, int d)
{
    return widgetHelper104(a, b, c, d);
}

int widget_widgetNoop15(int a, int b, int c, int d) __asm__("FUN_08a3c340");
int widget_widgetNoop15(int a, int b, int c, int d)
{
    return widgetNoop15(a, b, c, d);
}

int widget_nfAllocZeroed(int a, int b, int c, int d) __asm__("FUN_08a3d34c");
int widget_nfAllocZeroed(int a, int b, int c, int d)
{
    return nfAllocZeroed(52, b, c, d);
}

int widget_nfFree(int a, int b, int c, int d) __asm__("FUN_08a3d388");
int widget_nfFree(int a, int b, int c, int d)
{
    return nfFree(a);
}

int widget_widgetSetField16(struct WidgetObject *a, struct WidgetObject *b, int c, int d) __asm__("FUN_08a3dddc");
int widget_widgetSetField16(struct WidgetObject *a, struct WidgetObject *b, int c, int d)
{
    int t1 = a->f_12;
    int t2 = b->f_32;
    widgetSetField16(t1, t2, c, d);
    return 1;
}

void widgetCall91(struct WidgetObject *a, int b, int c, int d) __asm__("FUN_08a3f3c8");
void widgetCall91(struct WidgetObject *a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)a->f_5936;
    struct WidgetEntry *t2 = (struct WidgetEntry *)t1->f_128;
    int t3 = t2->f_40;
    ((void (*)(int, int, int, int))t3)(b, b, c, d);
}

int widgetCall92(struct WidgetObject *a, int b, int c, int d) __asm__("FUN_08a3fef2");
int widgetCall92(struct WidgetObject *a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)a->f_5936;
    struct WidgetEntry *t2 = (struct WidgetEntry *)t1->f_128;
    int t3 = t2->f_176;
    return ((int (*)(int, int, int, int))t3)(b, c, c, d);
}

int widgetCall93(struct WidgetObject *a, int b, int c, int d) __asm__("FUN_08a3ff18");
int widgetCall93(struct WidgetObject *a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)a->f_5936;
    struct WidgetEntry *t2 = (struct WidgetEntry *)t1->f_128;
    int t3 = t2->f_180;
    return ((int (*)(int, int, int, int))t3)(b, c, c, d);
}

int widgetCall94(struct WidgetObject *a, int b, int c, int d) __asm__("FUN_08a3ff3e");
int widgetCall94(struct WidgetObject *a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)a->f_5936;
    struct WidgetEntry *t2 = (struct WidgetEntry *)t1->f_128;
    int t3 = t2->f_184;
    return ((int (*)(int, int, int, int))t3)(b, c, d, d);
}

int widgetCall95(struct WidgetObject *a, int b, int c, int d) __asm__("FUN_08a3ff66");
int widgetCall95(struct WidgetObject *a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)a->f_5936;
    struct WidgetEntry *t2 = (struct WidgetEntry *)t1->f_128;
    int t3 = t2->f_188;
    return ((int (*)(int, int, int, int))t3)(b, c, d, d);
}

void widgetCall96(struct WidgetObject *a, int b, int c, int d) __asm__("FUN_08a400cc");
void widgetCall96(struct WidgetObject *a, int b, int c, int d)
{
    struct WidgetEntry *t1 = (struct WidgetEntry *)a->f_128;
    int t2 = t1->f_68;
    ((void (*)(int, int, int, int))t2)(b, c, c, d);
}

int widget_nfMemset3(int a, int b, int c, int d) __asm__("FUN_08a400ec");
int widget_nfMemset3(int a, int b, int c, int d)
{
    return nfMemset(a, 0, 268);
}

int widget_nfMemset4(int a, int b, int c, int d) __asm__("FUN_08a40108");
int widget_nfMemset4(int a, int b, int c, int d)
{
    return nfMemset(a, 0, 68);
}

int widget_BrowserNotify4(int a, int b, int c, int d) __asm__("FUN_08a40f9c");
int widget_BrowserNotify4(int a, int b, int c, int d)
{
    return BrowserNotify4(b, a, c, d);
}

int widget_BrowserNotify5(int a, int b, int c, int d) __asm__("FUN_08a40fb8");
int widget_BrowserNotify5(int a, int b, int c, int d)
{
    return BrowserNotify5(b, a, c, d);
}

int deleteMemoryCache2(int a, int b, int c, int d) __asm__("FUN_08a40fd4");
int deleteMemoryCache2(int a, int b, int c, int d)
{
    return widgetHelper105(a + 12936, 0, c, d);
}

int deleteFileCache2(int a, int b, int c, int d) __asm__("FUN_08a40ff4");
int deleteFileCache2(int a, int b, int c, int d)
{
    return widgetHelper106(a + 12936, 0, c, d);
}
