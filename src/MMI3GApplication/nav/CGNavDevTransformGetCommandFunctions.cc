/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN40CNavDestinationImportSGNavMessageHandlerC1Eiiij=0x08dc35ec _ZN40CNavDestinationImportSGNavMessageHandlerD1Ev=0x08dc362c */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CGNavDevCtrl;
class CGNavDevMachine;
class CGNavDevTransformGetCommandData;
class CNavExLocationDescriptionTransformLogdevFunction;

class CGNavDevTransformGetCommand {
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
    int controller(CGNavDevTransformGetCommandData *navDevTransformGetCommandData) __asm__("FUN_08da457c");
    void update() __asm__("FUN_08da460c");

    CGNavDevMachine *m_navDevMachine;
};

class CGNavDevMachine {
public:
    CGNavDevCtrl *controller() __asm__("FUN_08d6889c");
};

class CHBLogFuncMethod {
public:
    void removeSession(unsigned short) __asm__("FUN_08c68c40");
};

class CNavExLogicalDevice {
public:
    CNavExLocationDescriptionTransformLogdevFunction &locationDescriptionTransform() __asm__("FUN_081a8c7c");
};

class CNavExLocationDescriptionTransformLogdevFunction : public CHBLogFuncMethod {
public:
};

class CGNavDevCtrl {
public:
    int m_pad[1299];
    CNavExLogicalDevice *m_navExLogicalDevice;
};

class CGSNavCtrlData {
public:
    CGSNavCtrlData &operator=(CGSNavCtrlData &gsNavCtrlData) __asm__("FUN_08dbe694");

    int m_value;
    CHBString m_string;
};

class CStringList {
public:
    CStringList &operator=(CStringList &) __asm__("FUN_0832d5f8");
};

class CSGNavMessageHandlerCNavDestinationImportList {
public:
    void remove(int, int) __asm__("FUN_08dc40a8");
};

class CGSNavLiEvents {
public:
    void disconnect(unsigned value) __asm__("FUN_08dc4120");

    int m_pad;
    CSGNavMessageHandlerCNavDestinationImportList m_navMessageHandlerCNavDestinationImportList;
};

class CNavDestinationImportSGNavMessageHandler {
public:
    CNavDestinationImportSGNavMessageHandler(int, int, int, unsigned);
    ~CNavDestinationImportSGNavMessageHandler();

    int m_pad[8];
};

class CGSNavMuteAttribute {
public:
    void set(int) __asm__("FUN_08db8e48");
};

class CGSNavTrigger {
public:
    void notify() __asm__("FUN_08db704c");
};

class CGSNavCurrentLD {
public:
    void onCurrentCarPosGet() __asm__("FUN_08dc5fd4");
    void onLocationClear() __asm__("FUN_08dc618c");

    int m_pad[2];
    CGSNavMuteAttribute m_gsNavMuteAttribute;
    int m_pad2[5];
    CGSNavTrigger m_gsNavTrigger;
    int m_pad3[108];
    int m_value;
};

class CSGMapAppClientBaseBroker {
public:
    static CSGMapAppClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08dca7e0");
};

class CSGRouteTreeExtensionProxy {
public:
    static CSGRouteTreeExtensionProxy *attach(const char *text, int value) __asm__("FUN_08dd27bc");
};

class CHBTimer {
public:
    void start(int, int) __asm__("FUN_08094afc");
};

class CHBMOSTDiagnostics {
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
    virtual void v10(unsigned char);
    void reportNetBlockShutdown() __asm__("FUN_08dd6db8");
    void reportLightState(unsigned char info2) __asm__("FUN_08dd6ff8");

    int m_pad[78];
    CHBTimer m_timer;
    int m_pad2[3];
    int m_value;
};

class CGNavDevTransformGetCommandData {
public:
    int m_pad[9];
    int m_value;
};

class CGSNavDialogueBusyCommandListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(int);
};

class CGSNavStreetLocationData {
public:
    int m_pad[22];
    int *m_value;
    int m_pad2[54];
    CStringList m_stringList;
};

void createProxy() __asm__("FUN_08dcb714");
void createProxy2() __asm__("FUN_08dd2d10");
extern const CHBTraceInfo traceCGNavDevTransformGetCommand __asm__("d_09d0f8fc");
extern const CHBTraceInfo traceOut __asm__("d_09d0f9e8");
extern const CHBTraceInfo traceSPOut __asm__("d_09d0fa60");
extern const CHBTraceInfo traceReportRingBreakDiagInfo __asm__("d_09d0fc9c");
extern const CHBTraceInfo traceCHBMOSTDiagnostics __asm__("d_09d0fca8");
extern const char sReceivedErrorLITransformGet[] __asm__("s_0984d6e0");
extern const char sAbortCommandCGNavDevTransformGetCommand[] __asm__("s_0984d700");
extern const char sSetPoiFilterStrategy[] __asm__("s_09850b04");
extern const char sComplete[] __asm__("s_09851318");
extern const char sIncomplete[] __asm__("s_09851324");
extern const char sOnCurrentCarPosGet[] __asm__("s_09851330");
extern const char sOnLocationClear[] __asm__("s_098513a4");
extern const char sSGMapApp[] __asm__("s_09851968");
extern const char sSGRouteTreeExtension[] __asm__("s_098521dc");
extern const char sCHBMOSTDiagnosticsReportNormalShutdown[] __asm__("s_098532c8");
extern const char sCHBMOSTDiagnosticsReportRingBreakDiagInfoInfo0x[] __asm__("s_0985338c");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
int handle2(int) __asm__("FUN_08dad354");
int lastIndexOf(CSGNavMessageHandlerCNavDestinationImportList *, CNavDestinationImportSGNavMessageHandler *) __asm__("FUN_08dc3800");
void handle(int, CGSNavDialogueBusyCommandListener *gsNavDialogueBusyCommandListener, int value) __asm__("FUN_08daee64");
void connectFiles(CGSNavStreetLocationData *gsNavStreetLocationData, int &value, CStringList &stringList) __asm__("FUN_08dc0afc");

int CGNavDevTransformGetCommand::controller(CGNavDevTransformGetCommandData *navDevTransformGetCommandData)
{
    CHBTrace trace(&traceCGNavDevTransformGetCommand);
    if (trace.isEnabled(64))
        trace.debug(sReceivedErrorLITransformGet);
    CGNavDevMachine *navDevMachine = m_navDevMachine;
    if (navDevMachine)
        navDevMachine->controller()->m_navExLogicalDevice->locationDescriptionTransform().removeSession(navDevTransformGetCommandData->m_value);
    v12();
    return 1;
}

void CGNavDevTransformGetCommand::update()
{
    CHBTrace trace(&traceCGNavDevTransformGetCommand);
    if (trace.isEnabled(64))
        trace.debug(sAbortCommandCGNavDevTransformGetCommand);
    v12();
}

void handle(int, CGSNavDialogueBusyCommandListener *gsNavDialogueBusyCommandListener, int value)
{
    if (gsNavDialogueBusyCommandListener)
        gsNavDialogueBusyCommandListener->v4(handle2(value));
}

CGSNavCtrlData &CGSNavCtrlData::operator=(CGSNavCtrlData &gsNavCtrlData)
{
    m_value = gsNavCtrlData.m_value;
    m_string = gsNavCtrlData.m_string;
    return *this;
}

void connectFiles(CGSNavStreetLocationData *gsNavStreetLocationData, int &value, CStringList &stringList)
{
    CHBTrace trace(&traceOut);
    trace.info(sSetPoiFilterStrategy);
    gsNavStreetLocationData->m_value = &value;
    gsNavStreetLocationData->m_stringList = stringList;
}

void CGSNavLiEvents::disconnect(unsigned value)
{
    CNavDestinationImportSGNavMessageHandler navDestinationImportSGNavMessageHandler(0, 0, 0, value);
    int lastIndexOf2 = lastIndexOf(&m_navMessageHandlerCNavDestinationImportList, &navDestinationImportSGNavMessageHandler);
    if (lastIndexOf2 != -1)
        m_navMessageHandlerCNavDestinationImportList.remove(lastIndexOf2, lastIndexOf2);
}

void CGSNavCurrentLD::onCurrentCarPosGet()
{
    CHBTrace trace(&traceSPOut);
    const char *onCurrentCarPosGet = sComplete;
    if (!m_value)
        onCurrentCarPosGet = sIncomplete;
    trace.info(sOnCurrentCarPosGet, onCurrentCarPosGet);
    m_gsNavMuteAttribute.set(0);
}

void CGSNavCurrentLD::onLocationClear()
{
    CHBTrace trace(&traceSPOut);
    trace.info(sOnLocationClear);
    m_gsNavTrigger.notify();
}

CSGMapAppClientBaseBroker *CSGMapAppClientBaseBroker::attach(const char *text, int value)
{
    return (CSGMapAppClientBaseBroker *)hbGetProxyMajor(sSGMapApp, text, createProxy, value, 1);
}

CSGRouteTreeExtensionProxy *CSGRouteTreeExtensionProxy::attach(const char *text, int value)
{
    return (CSGRouteTreeExtensionProxy *)hbGetProxyMajor(sSGRouteTreeExtension, text, createProxy2, value, 1);
}

void CHBMOSTDiagnostics::reportNetBlockShutdown()
{
    CHBTrace trace(&traceCHBMOSTDiagnostics);
    trace.info(sCHBMOSTDiagnosticsReportNormalShutdown);
    m_value = 1;
    m_timer.start(2000, 1);
}

void CHBMOSTDiagnostics::reportLightState(unsigned char info2)
{
    CHBTrace trace(&traceReportRingBreakDiagInfo);
    trace.info(sCHBMOSTDiagnosticsReportRingBreakDiagInfoInfo0x, info2);
    v10(info2);
}
