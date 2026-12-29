/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CCscpObjectPushMostDeviceCtrlData;
class CHBStringList;

class CDiagnoseSpeechImpl {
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
    virtual void v13(CHBStringList *);
    int storeClippingCounter(CHBStringList *stringList) __asm__("FUN_0860199c");
};

class CHBStringList {
public:
    CHBString &at(signed char) __asm__("FUN_080643b4");

    int m_value;
};

class CCscpObjectPushMostDeviceCtrl {
public:
    int onDeactivate() __asm__("FUN_089d8f64");

    int m_pad[9];
    CCscpObjectPushMostDeviceCtrlData *m_cscpObjectPushMostDeviceCtrlData;
};

class CMostProperty {
public:
    void unregisterClient(void *) __asm__("FUN_0809a75c");
};

class CCscpObjectPushMostDeviceCtrlData {
public:
    int m_pad[46];
    CMostProperty m_mostProperty;
    int m_pad2[88];
    CMostProperty m_mostProperty2;
    int m_pad3[88];
    CMostProperty m_mostProperty3;
    int m_pad4[116];
    CMostProperty m_mostProperty4;
    int m_pad5[129];
    CMostProperty m_mostProperty5;
    int m_pad6[88];
    CMostProperty m_mostProperty6;
    int m_pad7[116];
    CMostProperty m_mostProperty7;
    int m_pad8[93];
    CMostProperty m_mostProperty8;
};

class CDiagnoseSpeechClientBaseBroker {
public:
    static CDiagnoseSpeechClientBaseBroker *attach(const char *text, int value) __asm__("FUN_09084f78");
};

void createProxy() __asm__("FUN_09085384");
extern const CHBTraceInfo traceStoreClippingCounter __asm__("d_09ce2e84");
extern const CHBTraceInfo traceCscpObjectPushMostDeviceCtrl __asm__("d_09d08db4");
extern const char sCDiagnoseSpeechImplStoreClippingCounter[] __asm__("s_0959ecfc");
extern const char sCscpObjectPushMostDeviceCtrlOnDeactivate[] __asm__("s_0972381c");
extern const char sDiagnoseSpeech[] __asm__("s_0998ec8c");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

int CDiagnoseSpeechImpl::storeClippingCounter(CHBStringList *stringList)
{
    signed char result = 0;
    CHBTrace trace(&traceStoreClippingCounter);
    while (!(result >= stringList->m_value)) {
        trace.info(sCDiagnoseSpeechImplStoreClippingCounter, stringList->at(result).c_str());
        result = result + 1;
    }
    v13(stringList);
    return 1;
}

int CCscpObjectPushMostDeviceCtrl::onDeactivate()
{
    CHBTrace trace(&traceCscpObjectPushMostDeviceCtrl);
    trace.info(sCscpObjectPushMostDeviceCtrlOnDeactivate);
    m_cscpObjectPushMostDeviceCtrlData->m_mostProperty.unregisterClient(this);
    m_cscpObjectPushMostDeviceCtrlData->m_mostProperty2.unregisterClient(this);
    m_cscpObjectPushMostDeviceCtrlData->m_mostProperty3.unregisterClient(this);
    m_cscpObjectPushMostDeviceCtrlData->m_mostProperty4.unregisterClient(this);
    m_cscpObjectPushMostDeviceCtrlData->m_mostProperty5.unregisterClient(this);
    m_cscpObjectPushMostDeviceCtrlData->m_mostProperty6.unregisterClient(this);
    m_cscpObjectPushMostDeviceCtrlData->m_mostProperty7.unregisterClient(this);
    m_cscpObjectPushMostDeviceCtrlData->m_mostProperty8.unregisterClient(this);
    return 1;
}

CDiagnoseSpeechClientBaseBroker *CDiagnoseSpeechClientBaseBroker::attach(const char *text, int value)
{
    return (CDiagnoseSpeechClientBaseBroker *)hbGetProxyMajor(sDiagnoseSpeech, text, createProxy, value, 1);
}
