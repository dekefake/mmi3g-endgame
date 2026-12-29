/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

class CSGNavStateGate {
public:
    virtual void v0();
    virtual void v1();
    virtual int isReady();
};

class CSGNavBackend {
public:
    virtual void callSlot0(int arg);
    virtual void callSlot1(int arg);
    virtual void callSlot2(int arg);
    virtual void callSlot3(int arg);
    virtual void callSlot4(int arg);
    virtual void callSlot5(int arg);
    virtual void callSlot6(int arg);
    virtual void callSlot7(int arg);
    virtual void callSlot8(int arg);
    virtual void callSlot9(int arg);
    virtual void callSlot10(int arg);
    virtual void callSlot11(int arg);
    virtual void callSlot12(int arg);
    virtual void callSlot13(int arg);
    virtual void callSlot14(int arg);
    virtual void callSlot15(int arg);
};

void sendSGNavError(char *notifier, int code) __asm__("FUN_0816e074");

class CSGNav {
public:
    void requestLI_GetState(const int &arg) __asm__("FUN_0812ab44");
    void requestLI_SP_SelectListItem(const int &arg) __asm__("FUN_0812b2cc");
    void requestPOI_GetState(const int &arg) __asm__("FUN_0812c264");
    void requestPOI_GetDetails(const int &arg) __asm__("FUN_0812c43c");
    void requestRI_AddStopover(const int &arg) __asm__("FUN_0812e9c8");
    void requestRI_RemoveStopover(const int &arg) __asm__("FUN_0812ea7c");
    void requestRI_ReplaceStopover(const int &arg) __asm__("FUN_0812eb30");
    void requestRIC_Abort(const int &arg) __asm__("FUN_0812f168");
    void requestRIC_CalculateStopover(const int &arg) __asm__("FUN_0812f5f8");
    char m_pad0[20];
    char m_notifier[4736];
    CSGNavBackend *m_routeBackend;
    CSGNavBackend *m_listBackend;
    CSGNavBackend *m_poiBackend;
    char m_pad4768[28];
    CSGNavStateGate *m_stateGate;
};

extern const CHBTraceInfo gSGNavTrace1 __asm__("d_09a6cebc");
extern const CHBTraceInfo gSGNavTrace2 __asm__("d_09a6ce8c");
extern const CHBTraceInfo gSGNavTrace3 __asm__("d_09a6ce74");
extern const CHBTraceInfo gSGNavTrace4 __asm__("d_09a6ce5c");

extern const char kMsgrequestLI_GetStateRecv[] __asm__("s_093ee1d8");
extern const char kMsgrequestLI_GetStateIgnored[] __asm__("s_093ee200");
extern const char kMsgrequestLI_GetStateError[] __asm__("s_093ee220");
void CSGNav::requestLI_GetState(const int &arg)
{
    CHBTrace trace(&gSGNavTrace1);
    if (trace.isEnabled(64))
        trace.debug(kMsgrequestLI_GetStateRecv, arg);
    if (m_stateGate->isReady()) {
        m_listBackend->callSlot1(arg);
    } else {
        trace.warning(kMsgrequestLI_GetStateIgnored);
        trace.warning(kMsgrequestLI_GetStateError);
        sendSGNavError(m_notifier, 20);
    }
}

extern const char kMsgrequestLI_SP_SelectListItemRecv[] __asm__("s_093ee71c");
extern const char kMsgrequestLI_SP_SelectListItemIgnored[] __asm__("s_093ee744");
extern const char kMsgrequestLI_SP_SelectListItemError[] __asm__("s_093ee76c");
void CSGNav::requestLI_SP_SelectListItem(const int &arg)
{
    CHBTrace trace(&gSGNavTrace1);
    if (trace.isEnabled(64))
        trace.debug(kMsgrequestLI_SP_SelectListItemRecv, arg);
    if (m_stateGate->isReady()) {
        m_listBackend->callSlot11(arg);
    } else {
        trace.warning(kMsgrequestLI_SP_SelectListItemIgnored);
        trace.warning(kMsgrequestLI_SP_SelectListItemError);
        sendSGNavError(m_notifier, 15);
    }
}

extern const char kMsgrequestPOI_GetStateRecv[] __asm__("s_093eed6c");
extern const char kMsgrequestPOI_GetStateIgnored[] __asm__("s_093eed94");
extern const char kMsgrequestPOI_GetStateError[] __asm__("s_093eedb4");
void CSGNav::requestPOI_GetState(const int &arg)
{
    CHBTrace trace(&gSGNavTrace2);
    if (trace.isEnabled(64))
        trace.debug(kMsgrequestPOI_GetStateRecv, arg);
    if (m_stateGate->isReady()) {
        m_poiBackend->callSlot9(arg);
    } else {
        trace.warning(kMsgrequestPOI_GetStateIgnored);
        trace.warning(kMsgrequestPOI_GetStateError);
        sendSGNavError(m_notifier, 46);
    }
}

extern const char kMsgrequestPOI_GetDetailsRecv[] __asm__("s_093eee48");
extern const char kMsgrequestPOI_GetDetailsIgnored[] __asm__("s_093eee6c");
extern const char kMsgrequestPOI_GetDetailsError[] __asm__("s_093eee8c");
void CSGNav::requestPOI_GetDetails(const int &arg)
{
    CHBTrace trace(&gSGNavTrace2);
    if (trace.isEnabled(64))
        trace.debug(kMsgrequestPOI_GetDetailsRecv, arg);
    if (m_stateGate->isReady()) {
        m_poiBackend->callSlot8(arg);
    } else {
        trace.warning(kMsgrequestPOI_GetDetailsIgnored);
        trace.warning(kMsgrequestPOI_GetDetailsError);
        sendSGNavError(m_notifier, 48);
    }
}

extern const char kMsgrequestRI_AddStopoverRecv[] __asm__("s_093efe90");
extern const char kMsgrequestRI_AddStopoverIgnored[] __asm__("s_093efebc");
extern const char kMsgrequestRI_AddStopoverError[] __asm__("s_093efee4");
void CSGNav::requestRI_AddStopover(const int &arg)
{
    CHBTrace trace(&gSGNavTrace3);
    if (trace.isEnabled(64))
        trace.debug(kMsgrequestRI_AddStopoverRecv, arg);
    if (m_stateGate->isReady()) {
        m_routeBackend->callSlot1(arg);
    } else {
        trace.warning(kMsgrequestRI_AddStopoverIgnored);
        trace.warning(kMsgrequestRI_AddStopoverError);
        sendSGNavError(m_notifier, 54);
    }
}

extern const char kMsgrequestRI_RemoveStopoverRecv[] __asm__("s_093eff04");
extern const char kMsgrequestRI_RemoveStopoverIgnored[] __asm__("s_093eff34");
extern const char kMsgrequestRI_RemoveStopoverError[] __asm__("s_093eff60");
void CSGNav::requestRI_RemoveStopover(const int &arg)
{
    CHBTrace trace(&gSGNavTrace3);
    if (trace.isEnabled(64))
        trace.debug(kMsgrequestRI_RemoveStopoverRecv, arg);
    if (m_stateGate->isReady()) {
        m_routeBackend->callSlot2(arg);
    } else {
        trace.warning(kMsgrequestRI_RemoveStopoverIgnored);
        trace.warning(kMsgrequestRI_RemoveStopoverError);
        sendSGNavError(m_notifier, 55);
    }
}

extern const char kMsgrequestRI_ReplaceStopoverRecv[] __asm__("s_093eff80");
extern const char kMsgrequestRI_ReplaceStopoverIgnored[] __asm__("s_093effb0");
extern const char kMsgrequestRI_ReplaceStopoverError[] __asm__("s_093effdc");
void CSGNav::requestRI_ReplaceStopover(const int &arg)
{
    CHBTrace trace(&gSGNavTrace3);
    if (trace.isEnabled(64))
        trace.debug(kMsgrequestRI_ReplaceStopoverRecv, arg);
    if (m_stateGate->isReady()) {
        m_routeBackend->callSlot3(arg);
    } else {
        trace.warning(kMsgrequestRI_ReplaceStopoverIgnored);
        trace.warning(kMsgrequestRI_ReplaceStopoverError);
        sendSGNavError(m_notifier, 57);
    }
}

extern const char kMsgrequestRIC_AbortRecv[] __asm__("s_093f0238");
extern const char kMsgrequestRIC_AbortIgnored[] __asm__("s_093f0260");
extern const char kMsgrequestRIC_AbortError[] __asm__("s_093f0284");
void CSGNav::requestRIC_Abort(const int &arg)
{
    CHBTrace trace(&gSGNavTrace4);
    if (trace.isEnabled(64))
        trace.debug(kMsgrequestRIC_AbortRecv, arg);
    if (m_stateGate->isReady()) {
        m_routeBackend->callSlot9(arg);
    } else {
        trace.warning(kMsgrequestRIC_AbortIgnored);
        trace.warning(kMsgrequestRIC_AbortError);
        sendSGNavError(m_notifier, 70);
    }
}

extern const char kMsgrequestRIC_CalculateStopoverRecv[] __asm__("s_093f04c4");
extern const char kMsgrequestRIC_CalculateStopoverIgnored[] __asm__("s_093f04f8");
extern const char kMsgrequestRIC_CalculateStopoverError[] __asm__("s_093f0528");
void CSGNav::requestRIC_CalculateStopover(const int &arg)
{
    CHBTrace trace(&gSGNavTrace4);
    if (trace.isEnabled(64))
        trace.debug(kMsgrequestRIC_CalculateStopoverRecv, arg);
    if (m_stateGate->isReady()) {
        m_routeBackend->callSlot15(arg);
    } else {
        trace.warning(kMsgrequestRIC_CalculateStopoverIgnored);
        trace.warning(kMsgrequestRIC_CalculateStopoverError);
        sendSGNavError(m_notifier, 73);
    }
}
