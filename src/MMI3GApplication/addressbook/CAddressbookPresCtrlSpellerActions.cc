/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CAdbStartViewActionC1EP20CAddressbookPresCtrlii=0x0887a0d4 _ZN22CAdbStartView2ndActionC1EP20CAddressbookPresCtrlii=0x0887a0f8 _ZN22CAdbStartSpellerActionC1EP20CAddressbookPresCtrlii=0x0887a30c _ZN25CAdbStartSpeller2ndActionC1EP20CAddressbookPresCtrlii=0x0887a330 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#pragma interface
#include "CHBString.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceStartView __asm__("d_09cff570");
extern const CHBTraceInfo traceStartView2nd __asm__("d_09cff564");
extern const CHBTraceInfo traceStartSpeller __asm__("d_09cff540");
extern const CHBTraceInfo traceStartSpeller2nd __asm__("d_09cff534");
extern const char sStartView[] __asm__("s_09680c34");
extern const char sStartView2nd[] __asm__("s_09680c68");
extern const char sStartSpeller[] __asm__("s_09680d74");
extern const char sStartSpeller2nd[] __asm__("s_09680dac");
extern const char sEmptySpellerChars[] __asm__("d_09681514");

const char *adbViewTypeName(const int &viewType) __asm__("FUN_0887b188");

class CAddressbookPresCtrl;

class CAdbActionBase {
public:
    static void *operator new(unsigned size) throw() __asm__("FUN_0807e738");

private:
    char m_0[20];
};

class CAdbStartViewAction : public CAdbActionBase {
public:
    CAdbStartViewAction(CAddressbookPresCtrl *owner, int viewType, int windowSize);
};

class CAdbStartView2ndAction : public CAdbActionBase {
public:
    CAdbStartView2ndAction(CAddressbookPresCtrl *owner, int viewType, int windowSize);
};

class CAdbStartSpellerAction : public CAdbActionBase {
public:
    CAdbStartSpellerAction(CAddressbookPresCtrl *owner, int viewType, int listSize);
};

class CAdbStartSpeller2ndAction : public CAdbActionBase {
public:
    CAdbStartSpeller2ndAction(CAddressbookPresCtrl *owner, int viewType, int listSize);
};

class CAdbSpellerBase {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void removeChar();
    virtual void clearChars();
};

class CAdbActionQueue {
public:
    void add(CAdbActionBase *action) __asm__("FUN_08883278");
};

class CAddressbookPresCtrl {
public:
    void startView(const int &viewType, const int &windowSize) __asm__("FUN_0887b1ec");
    void startView2nd(const int &viewType, const int &windowSize) __asm__("FUN_0887b360");
    void startSpeller(const int &viewType, const int &listSize) __asm__("FUN_0887b774");
    void startSpeller2nd(const int &viewType, const int &listSize) __asm__("FUN_0887b89c");
    void spellerClear2nd() __asm__("FUN_0887e108");
    void spellerRemoveChar2nd() __asm__("FUN_0887e1a0");
    void spellerClear() __asm__("FUN_0887e354");
    void spellerRemoveChar() __asm__("FUN_0887e3ec");

private:
    void spellerResult2nd(const int &result, char &hits, const int &totalHits,
        const CHBString &validChars, const CHBString &uniqueChars, const int &fullMatch) __asm__("FUN_0887e04c");
    void spellerResult(const int &result, char &hits, const int &totalHits,
        const CHBString &validChars, const CHBString &uniqueChars, const int &fullMatch) __asm__("FUN_0887e238");

    char m_0[1276];
    char m_hits[80];
    CAdbSpellerBase *m_speller;
    CAdbSpellerBase *m_speller2nd;
    char m_1364[28];
    CAdbActionQueue m_actions;
};

void CAddressbookPresCtrl::startView(const int &viewType, const int &windowSize)
{
    CHBTrace trace(&traceStartView);
    if (trace.isEnabled(64))
        trace.debug(sStartView, adbViewTypeName(viewType), windowSize);
    m_actions.add(new CAdbStartViewAction(this, viewType, windowSize));
}

void CAddressbookPresCtrl::startView2nd(const int &viewType, const int &windowSize)
{
    CHBTrace trace(&traceStartView2nd);
    if (trace.isEnabled(64))
        trace.debug(sStartView2nd, adbViewTypeName(viewType), windowSize);
    m_actions.add(new CAdbStartView2ndAction(this, viewType, windowSize));
}

void CAddressbookPresCtrl::startSpeller(const int &viewType, const int &listSize)
{
    CHBTrace trace(&traceStartSpeller);
    if (trace.isEnabled(64))
        trace.debug(sStartSpeller, adbViewTypeName(viewType), listSize);
    m_actions.add(new CAdbStartSpellerAction(this, viewType, listSize));
}

void CAddressbookPresCtrl::startSpeller2nd(const int &viewType, const int &listSize)
{
    CHBTrace trace(&traceStartSpeller2nd);
    if (trace.isEnabled(64))
        trace.debug(sStartSpeller2nd, adbViewTypeName(viewType), listSize);
    m_actions.add(new CAdbStartSpeller2ndAction(this, viewType, listSize));
}

void CAddressbookPresCtrl::spellerClear2nd()
{
    if (m_speller2nd) {
        m_speller2nd->clearChars();
        return;
    }
    spellerResult2nd(3, m_hits[0], 0, CHBString(sEmptySpellerChars), CHBString(sEmptySpellerChars), 0);
}

void CAddressbookPresCtrl::spellerRemoveChar2nd()
{
    if (m_speller2nd) {
        m_speller2nd->removeChar();
        return;
    }
    spellerResult2nd(3, m_hits[0], 0, CHBString(sEmptySpellerChars), CHBString(sEmptySpellerChars), 0);
}

void CAddressbookPresCtrl::spellerClear()
{
    if (m_speller) {
        m_speller->clearChars();
        return;
    }
    spellerResult(3, m_hits[0], 0, CHBString(sEmptySpellerChars), CHBString(sEmptySpellerChars), 0);
}

void CAddressbookPresCtrl::spellerRemoveChar()
{
    if (m_speller) {
        m_speller->removeChar();
        return;
    }
    spellerResult(3, m_hits[0], 0, CHBString(sEmptySpellerChars), CHBString(sEmptySpellerChars), 0);
}
