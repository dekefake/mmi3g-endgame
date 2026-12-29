/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBTrace.h"
#include "CHBString.h"

class INavStateGuard {
public:
    virtual void v0();
    virtual void v1();
    virtual int isReady();
};
void navReportIgnored(char *ctrl, int code) __asm__("FUN_0816e074");

class INavDispatchTarget {
public:
    virtual void v0();
    virtual void dispatchSlot1(int val);
    virtual void dispatchSlot2(int val);
    virtual void dispatchSlot3(int val);
    virtual void v4();
    virtual void dispatchSlot5(int val);
    virtual void dispatchSlot6(int val);
    virtual void dispatchSlot7(int val);
    virtual void dispatchSlot8(int val);
    virtual void v9();
    virtual void v10();
    virtual void dispatchSlot11(int val);
    virtual void v12();
    virtual void v13();
    virtual void dispatchSlot14(int val);
};

CHBString navFormatArg_0(int val) __asm__("FUN_083431e0");
CHBString navFormatArg_1(int val) __asm__("FUN_0833e0d8");
extern const CHBTraceInfo g_navDispTrace_0 __asm__("d_09a6cf1c");
extern const char g_navDispIntDbg_0[] __asm__("s_093ed744");
extern const char g_navDispIntWarnA_0[] __asm__("s_093ed764");
extern const char g_navDispIntWarnB_0[] __asm__("s_093ed78c");
extern const CHBTraceInfo g_navDispTrace_1 __asm__("d_09a6ceec");
extern const char g_navDispIntDbg_1[] __asm__("s_093ed8e0");
extern const char g_navDispIntWarnA_1[] __asm__("s_093ed90c");
extern const char g_navDispIntWarnB_1[] __asm__("s_093ed940");
extern const char g_navDispIntDbg_2[] __asm__("s_093ed9f0");
extern const char g_navDispIntWarnA_2[] __asm__("s_093eda18");
extern const char g_navDispIntWarnB_2[] __asm__("s_093eda48");
extern const char g_navDispIntDbg_3[] __asm__("s_093edbd0");
extern const char g_navDispIntWarnA_3[] __asm__("s_093edbf8");
extern const char g_navDispIntWarnB_3[] __asm__("s_093edc28");
extern const char g_navDispIntDbg_4[] __asm__("s_093edcc8");
extern const char g_navDispIntWarnA_4[] __asm__("s_093edcec");
extern const char g_navDispIntWarnB_4[] __asm__("s_093edd18");
extern const CHBTraceInfo g_navDispTrace_2 __asm__("d_09a6ce8c");
extern const char g_navDispIntDbg_5[] __asm__("s_093ef024");
extern const char g_navDispIntWarnA_5[] __asm__("s_093ef048");
extern const char g_navDispIntWarnB_5[] __asm__("s_093ef074");
extern const CHBTraceInfo g_navDispTrace_3 __asm__("d_09a6ce44");
extern const char g_navDispIntDbg_6[] __asm__("s_093ef9c8");
extern const char g_navDispIntWarnA_6[] __asm__("s_093ef9ec");
extern const char g_navDispIntWarnB_6[] __asm__("s_093efa20");
extern const CHBTraceInfo g_navDispTrace_4 __asm__("d_09a6ced4");
extern const char g_navDispStrDbg_0[] __asm__("s_093edde0");
extern const char g_navDispStrWarnA_0[] __asm__("s_093ede08");
extern const char g_navDispStrWarnB_0[] __asm__("s_093ede38");
extern const char g_navDispStrDbg_1[] __asm__("s_093ede5c");
extern const char g_navDispStrWarnA_1[] __asm__("s_093ede88");
extern const char g_navDispStrWarnB_1[] __asm__("s_093edec4");
extern const char g_navDispStrDbg_2[] __asm__("s_093ef3c4");
extern const char g_navDispStrWarnA_2[] __asm__("s_093ef3e0");
extern const char g_navDispStrWarnB_2[] __asm__("s_093ef404");
extern const char g_navDispStrDbg_3[] __asm__("s_093ef5e4");
extern const char g_navDispStrWarnA_3[] __asm__("s_093ef60c");
extern const char g_navDispStrWarnB_3[] __asm__("s_093ef63c");
extern const char g_navDispStrDbg_4[] __asm__("s_093efb50");
extern const char g_navDispStrWarnA_4[] __asm__("s_093efb74");
extern const char g_navDispStrWarnB_4[] __asm__("s_093efba8");
extern const CHBTraceInfo g_navDispTrace_5 __asm__("d_09a6ce74");
extern const char g_navDispStrDbg_5[] __asm__("s_093f00a4");
extern const char g_navDispStrWarnA_5[] __asm__("s_093f00c8");
extern const char g_navDispStrWarnB_5[] __asm__("s_093f00fc");

void dispatchNavIntReq_0(char *self, int *val) __asm__("FUN_08129548");
void dispatchNavIntReq_0(char *self, int *val)
{
    CHBTrace trace(&g_navDispTrace_0);
    if (trace.isEnabled(64))
        trace.debug(g_navDispIntDbg_0, *val);
    if ((*(INavStateGuard **)(self + 4796))->isReady())
        (*(INavDispatchTarget **)(self + 4772))->dispatchSlot2(*val);
    else {
        trace.warning(g_navDispIntWarnA_0, *val);
        trace.warning(g_navDispIntWarnB_0);
        navReportIgnored(self + 20, 18);
    }
}

void dispatchNavIntReq_1(char *self, int *val) __asm__("FUN_08129944");
void dispatchNavIntReq_1(char *self, int *val)
{
    CHBTrace trace(&g_navDispTrace_1);
    if (trace.isEnabled(64))
        trace.debug(g_navDispIntDbg_1, *val);
    if ((*(INavStateGuard **)(self + 4796))->isReady())
        (*(INavDispatchTarget **)(self + 4776))->dispatchSlot5(*val);
    else {
        trace.warning(g_navDispIntWarnA_1, *val);
        trace.warning(g_navDispIntWarnB_1);
        navReportIgnored(self + 20, 31);
    }
}

void dispatchNavIntReq_2(char *self, int *val) __asm__("FUN_08129aac");
void dispatchNavIntReq_2(char *self, int *val)
{
    CHBTrace trace(&g_navDispTrace_1);
    if (trace.isEnabled(64))
        trace.debug(g_navDispIntDbg_2, *val);
    if ((*(INavStateGuard **)(self + 4796))->isReady())
        (*(INavDispatchTarget **)(self + 4776))->dispatchSlot3(*val);
    else {
        trace.warning(g_navDispIntWarnA_2, *val);
        trace.warning(g_navDispIntWarnB_2);
        navReportIgnored(self + 20, 32);
    }
}

void dispatchNavIntReq_3(char *self, int *val) __asm__("FUN_08129dc8");
void dispatchNavIntReq_3(char *self, int *val)
{
    CHBTrace trace(&g_navDispTrace_1);
    if (trace.isEnabled(64))
        trace.debug(g_navDispIntDbg_3, *val);
    if ((*(INavStateGuard **)(self + 4796))->isReady())
        (*(INavDispatchTarget **)(self + 4748))->dispatchSlot3(*val);
    else {
        trace.warning(g_navDispIntWarnA_3, *val);
        trace.warning(g_navDispIntWarnB_3);
        navReportIgnored(self + 20, 4);
    }
}

void dispatchNavIntReq_4(char *self, int *val) __asm__("FUN_08129f30");
void dispatchNavIntReq_4(char *self, int *val)
{
    CHBTrace trace(&g_navDispTrace_1);
    if (trace.isEnabled(64))
        trace.debug(g_navDispIntDbg_4, *val);
    if ((*(INavStateGuard **)(self + 4796))->isReady())
        (*(INavDispatchTarget **)(self + 4748))->dispatchSlot6(*val);
    else {
        trace.warning(g_navDispIntWarnA_4, *val);
        trace.warning(g_navDispIntWarnB_4);
        navReportIgnored(self + 20, 1);
    }
}

void dispatchNavIntReq_5(char *self, int *val) __asm__("FUN_0812c7a8");
void dispatchNavIntReq_5(char *self, int *val)
{
    CHBTrace trace(&g_navDispTrace_2);
    if (trace.isEnabled(64))
        trace.debug(g_navDispIntDbg_5, *val);
    if ((*(INavStateGuard **)(self + 4796))->isReady())
        (*(INavDispatchTarget **)(self + 4764))->dispatchSlot14(*val);
    else {
        trace.warning(g_navDispIntWarnA_5, *val);
        trace.warning(g_navDispIntWarnB_5);
        navReportIgnored(self + 20, 38);
    }
}

void dispatchNavIntReq_6(char *self, int *val) __asm__("FUN_0812dc48");
void dispatchNavIntReq_6(char *self, int *val)
{
    CHBTrace trace(&g_navDispTrace_3);
    if (trace.isEnabled(64))
        trace.debug(g_navDispIntDbg_6, *val);
    if ((*(INavStateGuard **)(self + 4796))->isReady())
        (*(INavDispatchTarget **)(self + 4752))->dispatchSlot8(*val);
    else {
        trace.warning(g_navDispIntWarnA_6, *val);
        trace.warning(g_navDispIntWarnB_6);
        navReportIgnored(self + 20, 58);
    }
}

void dispatchNavStrReq_0(char *self, int val) __asm__("FUN_0812a128");
void dispatchNavStrReq_0(char *self, int val)
{
    CHBTrace trace(&g_navDispTrace_4);
    if (trace.isEnabled(64))
        trace.debug(g_navDispStrDbg_0, navFormatArg_0(val).c_str());
    if ((*(INavStateGuard **)(self + 4796))->isReady())
        (*(INavDispatchTarget **)(self + 4744))->dispatchSlot2(val);
    else {
        trace.warning(g_navDispStrWarnA_0, navFormatArg_0(val).c_str());
        trace.warning(g_navDispStrWarnB_0);
        navReportIgnored(self + 20, 64);
    }
}

void dispatchNavStrReq_1(char *self, int val) __asm__("FUN_0812a210");
void dispatchNavStrReq_1(char *self, int val)
{
    CHBTrace trace(&g_navDispTrace_4);
    if (trace.isEnabled(64))
        trace.debug(g_navDispStrDbg_1, navFormatArg_1(val).c_str());
    if ((*(INavStateGuard **)(self + 4796))->isReady())
        (*(INavDispatchTarget **)(self + 4744))->dispatchSlot11(val);
    else {
        trace.warning(g_navDispStrWarnA_1, navFormatArg_1(val).c_str());
        trace.warning(g_navDispStrWarnB_1);
        navReportIgnored(self + 20, 2);
    }
}

void dispatchNavStrReq_2(char *self, int val) __asm__("FUN_0812cc7c");
void dispatchNavStrReq_2(char *self, int val)
{
    CHBTrace trace(&g_navDispTrace_2);
    if (trace.isEnabled(64))
        trace.debug(g_navDispStrDbg_2, navFormatArg_0(val).c_str());
    if ((*(INavStateGuard **)(self + 4796))->isReady())
        (*(INavDispatchTarget **)(self + 4764))->dispatchSlot1(val);
    else {
        trace.warning(g_navDispStrWarnA_2, navFormatArg_0(val).c_str());
        trace.warning(g_navDispStrWarnB_2);
        navReportIgnored(self + 20, 62);
    }
}

void dispatchNavStrReq_3(char *self, int val) __asm__("FUN_0812d130");
void dispatchNavStrReq_3(char *self, int val)
{
    CHBTrace trace(&g_navDispTrace_2);
    if (trace.isEnabled(64))
        trace.debug(g_navDispStrDbg_3, navFormatArg_0(val).c_str());
    if ((*(INavStateGuard **)(self + 4796))->isReady())
        (*(INavDispatchTarget **)(self + 4764))->dispatchSlot5(val);
    else {
        trace.warning(g_navDispStrWarnA_3, navFormatArg_0(val).c_str());
        trace.warning(g_navDispStrWarnB_3);
        navReportIgnored(self + 20, 40);
    }
}

void dispatchNavStrReq_4(char *self, int val) __asm__("FUN_0812df10");
void dispatchNavStrReq_4(char *self, int val)
{
    CHBTrace trace(&g_navDispTrace_3);
    if (trace.isEnabled(64))
        trace.debug(g_navDispStrDbg_4, navFormatArg_1(val).c_str());
    if ((*(INavStateGuard **)(self + 4796))->isReady())
        (*(INavDispatchTarget **)(self + 4752))->dispatchSlot7(val);
    else {
        trace.warning(g_navDispStrWarnA_4, navFormatArg_1(val).c_str());
        trace.warning(g_navDispStrWarnB_4);
        navReportIgnored(self + 20, 34);
    }
}

void dispatchNavStrReq_5(char *self, int val) __asm__("FUN_0812ecd8");
void dispatchNavStrReq_5(char *self, int val)
{
    CHBTrace trace(&g_navDispTrace_5);
    if (trace.isEnabled(64))
        trace.debug(g_navDispStrDbg_5, navFormatArg_1(val).c_str());
    if ((*(INavStateGuard **)(self + 4796))->isReady())
        (*(INavDispatchTarget **)(self + 4756))->dispatchSlot5(val);
    else {
        trace.warning(g_navDispStrWarnA_5, navFormatArg_1(val).c_str());
        trace.warning(g_navDispStrWarnB_5);
        navReportIgnored(self + 20, 56);
    }
}
