/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBString.h"
#include "CHBTrace.h"

class CGTmcWindowStub {
public:
    void setAvailableTmcSources(const unsigned &sources) __asm__("FUN_080edd94");
    void setTMCAvailable(int available) __asm__("FUN_0810de88");
};

class CGTmcWindowValues {
public:
    void setTmcWndCmd_AvailableTmcSources(const unsigned &sources) __asm__("FUN_080d3618");
    void setTMCAvailable(int available) __asm__("FUN_080d4a1c");

private:
    CGTmcWindowStub m_stub;
};

class CGTmcLocationListener {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void onLocationTableAvailable(int available);
    void onTmcCmdCtrl_IsLocationTableAvailableUpdate(const int &available, const int &valid) __asm__("FUN_080d4bf8");
};

class CGTmcWindowState {
public:
    void setFlag(unsigned flag, int value) __asm__("FUN_080eb718");
    void update() __asm__("FUN_080dff60");
};

class CGTmcWindowClient {
public:
    void onTmcWnd_ActiveUpdate(const int &active) __asm__("FUN_080e0438");
    void responseTmcWnd_RegisterWindowClientResult() __asm__("FUN_080e0498");

private:
    int m_0[3];
    CGTmcWindowState m_state;
};

class CGTmcCmdHandler {
public:
    void registerClient(const CHBString &client) __asm__("FUN_080e8604");
    void setTmcSources(const unsigned &sources) __asm__("FUN_080e76fc");
};

class CGTmcCmdStub {
public:
    void setState(int state) __asm__("FUN_080f2574");
    void setSiriusState(int state) __asm__("FUN_080f2370");
    void setOnRouteId(int routeId) __asm__("FUN_080f23e8");
    void setIsLocationTableAvailable(int available) __asm__("FUN_080f24dc");
    void setAvailableTmcSources(const unsigned &sources) __asm__("FUN_080f2480");
    void setSelectedTmcSources(const unsigned &sources) __asm__("FUN_080f2424");
};

class CGTmcCmdCtrlValues {
public:
    void requestTmcCmdCtrl_RegisterClient(const CHBString &client) __asm__("FUN_080e34a8");
    void requestTmcCmdCtrl_RegisterClientUnsupported(const CHBString &client) __asm__("FUN_080e3510");
    void requestTmcCmdCtrl_SetTmcSources(const unsigned &sources) __asm__("FUN_080e3564");
    void setTmcCmdCtrl_State(int state) __asm__("FUN_080e35cc");
    void setTmcCmdCtrl_SiriusState(int state) __asm__("FUN_080e3630");
    void setTmcCmdCtrl_onRouteId(const int &routeId) __asm__("FUN_080e3710");
    void setTmcCmdCtrl_IsLocationTableAvailable(int available) __asm__("FUN_080e3774");
    void setTmcCmdCtrl_AvailableTmcSources(const unsigned &sources) __asm__("FUN_080e37d8");
    void setTmcCmdCtrl_SelectedTmcSources(const unsigned &sources) __asm__("FUN_080e383c");

private:
    int m_0[5];
    CGTmcCmdStub m_stub;
    char m_20[252];
    CGTmcCmdHandler *m_handler;
};

class CGTmcDataResponse {
public:
    void responseTmcData_CompleteClientUpdateResult() __asm__("FUN_080eb2f0");
};

extern const CHBTraceInfo traceTmcWndCmd __asm__("d_09a6c7cc");
extern const CHBTraceInfo traceTmcAvail __asm__("d_09a6c808");
extern const CHBTraceInfo traceTmcLoc __asm__("d_09a6c7fc");
extern const CHBTraceInfo traceTmcWnd __asm__("d_09a6c898");
extern const CHBTraceInfo traceTmcCmdReq __asm__("d_09a6c940");
extern const CHBTraceInfo traceTmcCmdAttr __asm__("d_09a6c934");
extern const CHBTraceInfo traceTmcData __asm__("d_09a6ca04");

extern const char s_setTmcWndCmdAvailableTmcSources[] __asm__("s_093e2570");
extern const char s_setTMCAvailable[] __asm__("s_093e2f5c");
extern const char s_onTmcCmdCtrlIsLocAvail[] __asm__("s_093e2fbc");
extern const char s_onTmcWndActiveUpdate[] __asm__("s_093e4078");
extern const char s_respTmcWndRegisterClient[] __asm__("s_093e4094");
extern const char s_reqTmcCmdRegisterClient[] __asm__("s_093e4828");
extern const char s_reqTmcCmdRegisterClientUnsup[] __asm__("s_093e484c");
extern const char s_reqTmcCmdSetTmcSources[] __asm__("s_093e488c");
extern const char s_setTmcCmdState[] __asm__("s_093e48b4");
extern const char s_setTmcCmdSiriusState[] __asm__("s_093e48cc");
extern const char s_setTmcCmdOnRouteId[] __asm__("s_093e4910");
extern const char s_setTmcCmdIsLocAvail[] __asm__("s_093e492c");
extern const char s_setTmcCmdAvailSources[] __asm__("s_093e4958");
extern const char s_setTmcCmdSelSources[] __asm__("s_093e4980");
extern const char s_respTmcDataComplete[] __asm__("s_093e6288");

void CGTmcWindowValues::setTmcWndCmd_AvailableTmcSources(const unsigned &sources)
{
    CHBTrace trace(&traceTmcWndCmd);
    if (trace.isEnabled(64))
        trace.debug(s_setTmcWndCmdAvailableTmcSources, sources);
    m_stub.setAvailableTmcSources(sources);
}

void CGTmcWindowValues::setTMCAvailable(int available)
{
    CHBTrace trace(&traceTmcAvail);
    if (trace.isEnabled(64))
        trace.debug(s_setTMCAvailable, available);
    m_stub.setTMCAvailable(available);
}

void CGTmcLocationListener::onTmcCmdCtrl_IsLocationTableAvailableUpdate(const int &available, const int &valid)
{
    CHBTrace trace(&traceTmcLoc);
    if (trace.isEnabled(64))
        trace.debug(s_onTmcCmdCtrlIsLocAvail, available);
    if (valid == 2)
        onLocationTableAvailable(available);
}

void CGTmcWindowClient::onTmcWnd_ActiveUpdate(const int &active)
{
    CHBTrace trace(&traceTmcWnd);
    if (trace.isEnabled(64))
        trace.debug(s_onTmcWndActiveUpdate, active);
}

void CGTmcWindowClient::responseTmcWnd_RegisterWindowClientResult()
{
    CHBTrace trace(&traceTmcWnd);
    if (trace.isEnabled(64))
        trace.debug(s_respTmcWndRegisterClient);
    m_state.setFlag(0x80000000U, 1);
    m_state.update();
}

void CGTmcCmdCtrlValues::requestTmcCmdCtrl_RegisterClient(const CHBString &client)
{
    CHBTrace trace(&traceTmcCmdReq);
    trace.info(s_reqTmcCmdRegisterClient, client.c_str());
    m_handler->registerClient(client);
}

void CGTmcCmdCtrlValues::requestTmcCmdCtrl_RegisterClientUnsupported(const CHBString &client)
{
    CHBTrace trace(&traceTmcCmdReq);
    trace.warning(s_reqTmcCmdRegisterClientUnsup, client.c_str());
}

void CGTmcCmdCtrlValues::requestTmcCmdCtrl_SetTmcSources(const unsigned &sources)
{
    CHBTrace trace(&traceTmcCmdReq);
    trace.info(s_reqTmcCmdSetTmcSources, sources);
    m_handler->setTmcSources(sources);
}

void CGTmcCmdCtrlValues::setTmcCmdCtrl_State(int state)
{
    CHBTrace trace(&traceTmcCmdAttr);
    trace.info(s_setTmcCmdState, state);
    m_stub.setState(state);
}

void CGTmcCmdCtrlValues::setTmcCmdCtrl_SiriusState(int state)
{
    CHBTrace trace(&traceTmcCmdAttr);
    trace.info(s_setTmcCmdSiriusState, state);
    m_stub.setSiriusState(state);
}

void CGTmcCmdCtrlValues::setTmcCmdCtrl_onRouteId(const int &routeId)
{
    CHBTrace trace(&traceTmcCmdAttr);
    trace.info(s_setTmcCmdOnRouteId, routeId);
    m_stub.setOnRouteId(routeId);
}

void CGTmcCmdCtrlValues::setTmcCmdCtrl_IsLocationTableAvailable(int available)
{
    CHBTrace trace(&traceTmcCmdAttr);
    trace.info(s_setTmcCmdIsLocAvail, available);
    m_stub.setIsLocationTableAvailable(available);
}

void CGTmcCmdCtrlValues::setTmcCmdCtrl_AvailableTmcSources(const unsigned &sources)
{
    CHBTrace trace(&traceTmcCmdAttr);
    trace.info(s_setTmcCmdAvailSources, sources);
    m_stub.setAvailableTmcSources(sources);
}

void CGTmcCmdCtrlValues::setTmcCmdCtrl_SelectedTmcSources(const unsigned &sources)
{
    CHBTrace trace(&traceTmcCmdAttr);
    trace.info(s_setTmcCmdSelSources, sources);
    m_stub.setSelectedTmcSources(sources);
}

void CGTmcDataResponse::responseTmcData_CompleteClientUpdateResult()
{
    CHBTrace trace(&traceTmcData);
    if (trace.isEnabled(64))
        trace.debug(s_respTmcDataComplete);
}
