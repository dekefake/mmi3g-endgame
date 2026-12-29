/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN25CGTmcCentralBuilder4SGTmcC1EP21CGTmcShm2SGTmcDevCtrl=0x080debf0 _ZN23CGTmcCentralBuilderBaseC2Ev=0x080dee40 _ZN23CGTmcCentralBuilderBaseD2Ev=0x080deedc _ZN15CTmcWindowEntryC1EP9CHBStringii=0x080df220 _ZN11CTmcWindowsD1Ev=0x080df50c _ZN19CGTmcCentralBuilderD0Ev=0x080df564 _ZN19CGTmcCentralBuilderD1Ev=0x080df600 _ZN23CTmcWindowConfigurationD1Ev=0x080f3fde _ZN14CTmcSourceItemC1Ev=0x080f7fb2 _ZTV25CGTmcCentralBuilder4SGTmc=0x093e3ba8 _ZTV19CGTmcCentralBuilder=0x093e3cfc */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CGTmcCentralBuilderListener;
class CGTmcDataHandler;
class CTmcDataListener;
class CTmcMessageRequests;
class CTmcWindow;

class CSGTMC {
public:
    void setIsLocationTableAvailable(int locationTableAvailable) __asm__("FUN_080d48c0");
    void setCurrentCountryString(CHBString *currentCountryString) __asm__("FUN_080d49b4");
};

class CTmcTask {
public:
};

class CGTmcShm2SGTmcDevCtrl {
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
    virtual void v16();
    virtual void v17(CGTmcDataHandler *);
    void onReceptionUpdate(const int &val, const int &value) __asm__("FUN_080d4c78");

    int m_pad[81];
    CTmcTask m_tmcTask;
    int m_pad2[17];
    int m_value;
};

class CGTmcDataHandler {
public:
    void setTask(CTmcTask *) __asm__("FUN_080dd178");
    void requestMessages(CTmcMessageRequests &, CTmcDataListener *, int, int) __asm__("FUN_080de9d0");
};

class CGTmcShm2SGTmcDevCtrlDataBase {
public:
    CGTmcShm2SGTmcDevCtrlDataBase &operator=(const CGTmcShm2SGTmcDevCtrlDataBase &other)
    {
        m_value = other.m_value;
        m_flag = other.m_flag;
        return *this;
    }

    short m_value;
    signed char m_flag;
};

class CGTmcShm2SGTmcDevCtrlData : public CGTmcShm2SGTmcDevCtrlDataBase {
public:
    CGTmcShm2SGTmcDevCtrlData &operator=(CGTmcShm2SGTmcDevCtrlData &tmcShm2SGTmcDevCtrlData) __asm__("FUN_080d72d0");

    CHBString m_string;
};

class CSGTmcDataClient {
public:
    void setTmcData_Refresh(int refresh) __asm__("FUN_080dd0a8");
    void responseTmcData_RegisterTmcDataClientResult(const int &registerTmcDataClientResult) __asm__("FUN_080dd110");
};

class CGTmcCentralBuilderBase {
public:
    CGTmcCentralBuilderBase();
    virtual ~CGTmcCentralBuilderBase();

    int m_pad;
};

class CGTmcCentralBuilder4SGTmc : public CGTmcCentralBuilderBase {
public:
    CGTmcCentralBuilder4SGTmc(CGTmcShm2SGTmcDevCtrl *tmcShm2SGTmcDevCtrl);

    CGTmcDataHandler *m_tmcDataHandler;
    int m_pad[7];
    CGTmcShm2SGTmcDevCtrl *m_tmcShm2SGTmcDevCtrl;
};

class CTmcWindows {
public:
    ~CTmcWindows();
    void append(CTmcWindow &) __asm__("FUN_080dfaf0");
};

class CTmcWindowConfiguration {
public:
    ~CTmcWindowConfiguration();
};

class CGTmcCentralBuilder : public CGTmcCentralBuilderBase {
public:
    ~CGTmcCentralBuilder();
    int createWindowHandler(CHBString &, int, int) __asm__("FUN_080df2a4");

    int m_pad[12];
    CTmcWindows m_tmcWindows;
    int m_pad2[5];
    CGTmcCentralBuilderListener *m_tmcCentralBuilderListener;
    CTmcWindowConfiguration m_tmcWindowConfiguration;
};

class CGTmcCentralBuilderListener {
public:
    virtual void v0();
    virtual void v1();
};

class CTmcWindow {
public:
};

class CTmcWindowEntry : public CTmcWindow {
public:
    CTmcWindowEntry(CHBString *, int, int);

    CHBString m_string;
    int m_pad[2];
};

class CTmcMessageRequests {
public:
    void clear() __asm__("FUN_080e0d20");
};

class CTmcSourceItem {
public:
    CTmcSourceItem();

    int m_pad[5];
};

class CTmcDataListener {
public:
};

class CGTmcShmDevCtrlDataClient {
public:
    void requestMessages(CTmcMessageRequests *tmcMessageRequests) __asm__("FUN_080e2f00");

    int m_pad[16];
    CTmcDataListener m_tmcDataListener;
    CGTmcDataHandler *m_tmcDataHandler;
};

class CTmcSharedMemoryFactory {
public:
    void reportError(CHBString &object) __asm__("FUN_080dfcc8");
};

extern const CHBTraceInfo traceIn __asm__("d_09a6c7fc");
extern const CHBTraceInfo traceOut __asm__("d_09a6c808");
extern const CHBTraceInfo traceOut2 __asm__("d_09a6c850");
extern const CHBTraceInfo traceCGTmcCentralBuilder4SGTmc __asm__("d_09a6c868");
extern const CHBTraceInfo traceCGTmcCentralBuilder __asm__("d_09a6c880");
extern const CHBTraceInfo traceCGTmcShmMemoryMapper __asm__("d_09a6c88c");
extern const char sSetIsLocationTableAvailable[] __asm__("s_093e2f08");
extern const char sSetCurrentCountryString[] __asm__("s_093e2f40");
extern const char sOnTmcCmdCtrlOnRouteIdUpdateVal[] __asm__("s_093e2ff4");
extern const char sSetTmcDataRefresh[] __asm__("s_093e3804");
extern const char sResponseTmcDataRegisterTmcDataClientResult[] __asm__("s_093e381c");
extern const char sCGTmcCentralBuilder4SGTmc[] __asm__("s_093e3bd8");
extern const char sCGTmcCentralBuilder[] __asm__("s_093e3d48");
extern const char sErrorOpenSharedMemoryObject[] __asm__("s_093e3e20");

const char *errorText(int) __asm__("FUN_080491bc");
const int &errorNumber() __asm__("FUN_0804acc0");
void resize(CTmcMessageRequests *, int, CTmcSourceItem *) __asm__("FUN_080e0c9c");
void post(CSGTmcDataClient *, const int &) __asm__("FUN_080ef9e4");
void handle2(CSGTmcDataClient *, int) __asm__("FUN_080efb98");
void set(CSGTMC *, int) __asm__("FUN_0810dd84");
void handle(CSGTMC *, CHBString *) __asm__("FUN_0810ddc0");
void append(CGTmcCentralBuilder *tmcCentralBuilder, CHBString *string, int value, int value2) __asm__("FUN_080dfb0c");

void CSGTMC::setIsLocationTableAvailable(int locationTableAvailable)
{
    CHBTrace trace(&traceOut);
    if (trace.isEnabled(64))
        trace.debug(sSetIsLocationTableAvailable, locationTableAvailable);
    set(this, locationTableAvailable);
}

void CSGTMC::setCurrentCountryString(CHBString *currentCountryString)
{
    CHBTrace trace(&traceOut);
    if (trace.isEnabled(64))
        trace.debug(sSetCurrentCountryString, currentCountryString->c_str());
    handle(this, currentCountryString);
}

void CGTmcShm2SGTmcDevCtrl::onReceptionUpdate(const int &val, const int &value)
{
    CHBTrace trace(&traceIn);
    if (trace.isEnabled(64))
        trace.debug(sOnTmcCmdCtrlOnRouteIdUpdateVal, val);
    if (value == 2)
        m_value = val;
}

CGTmcShm2SGTmcDevCtrlData &CGTmcShm2SGTmcDevCtrlData::operator=(CGTmcShm2SGTmcDevCtrlData &tmcShm2SGTmcDevCtrlData)
{
    CGTmcShm2SGTmcDevCtrlDataBase::operator=(tmcShm2SGTmcDevCtrlData);
    m_string = tmcShm2SGTmcDevCtrlData.m_string;
    return *this;
}

void CSGTmcDataClient::setTmcData_Refresh(int refresh)
{
    CHBTrace trace(&traceOut2);
    if (trace.isEnabled(64))
        trace.debug(sSetTmcDataRefresh, refresh);
    handle2(this, refresh);
}

void CSGTmcDataClient::responseTmcData_RegisterTmcDataClientResult(const int &registerTmcDataClientResult)
{
    CHBTrace trace(&traceOut2);
    if (trace.isEnabled(64))
        trace.debug(sResponseTmcDataRegisterTmcDataClientResult, registerTmcDataClientResult);
    post(this, registerTmcDataClientResult);
}

CGTmcCentralBuilder4SGTmc::CGTmcCentralBuilder4SGTmc(CGTmcShm2SGTmcDevCtrl *tmcShm2SGTmcDevCtrl)
{
    m_tmcShm2SGTmcDevCtrl = tmcShm2SGTmcDevCtrl;
    CHBTrace trace(&traceCGTmcCentralBuilder4SGTmc);
    if (trace.isEnabled(64))
        trace.debug(sCGTmcCentralBuilder4SGTmc);
    CGTmcShm2SGTmcDevCtrl *tmcShm2SGTmcDevCtrl2 = m_tmcShm2SGTmcDevCtrl;
    if (tmcShm2SGTmcDevCtrl2) {
        m_tmcDataHandler->setTask(&tmcShm2SGTmcDevCtrl2->m_tmcTask);
        CGTmcShm2SGTmcDevCtrl *tmcShm2SGTmcDevCtrl3 = m_tmcShm2SGTmcDevCtrl;
        tmcShm2SGTmcDevCtrl3->v17(m_tmcDataHandler);
    }
}

CGTmcCentralBuilder::~CGTmcCentralBuilder()
{
    CHBTrace trace(&traceCGTmcCentralBuilder);
    if (trace.isEnabled(64))
        trace.debug(sCGTmcCentralBuilder);
    CGTmcCentralBuilderListener *tmcCentralBuilderListener = m_tmcCentralBuilderListener;
    if (tmcCentralBuilderListener)
        tmcCentralBuilderListener->v1();
}

void append(CGTmcCentralBuilder *tmcCentralBuilder, CHBString *string, int value, int value2)
{
    if (tmcCentralBuilder->createWindowHandler(*string, value, value2)) {
        CTmcWindowEntry tmcWindowEntry(string, value, value2);
        tmcCentralBuilder->m_tmcWindows.append(tmcWindowEntry);
    }
}

void CTmcSharedMemoryFactory::reportError(CHBString &object)
{
    CHBTrace trace(&traceCGTmcShmMemoryMapper);
    trace.warning(sErrorOpenSharedMemoryObject, object.c_str(), errorText(errorNumber()));
}

void CTmcMessageRequests::clear()
{
    CTmcSourceItem tmcSourceItem;
    resize(this, 0, &tmcSourceItem);
}

void CGTmcShmDevCtrlDataClient::requestMessages(CTmcMessageRequests *tmcMessageRequests)
{
    CGTmcDataHandler *tmcDataHandler = m_tmcDataHandler;
    if (tmcDataHandler)
        tmcDataHandler->requestMessages(*tmcMessageRequests, &m_tmcDataListener, 0, 0);
}
