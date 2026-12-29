/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN15CTmcCountryNameC1Ev=0x080f165c _ZN15CTmcCountryNameD1Ev=0x080f16a4 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CGTmcWindowHandlerListener;
class CTmcCountryName;

class CGTmcWindowHandler {
public:
    int initialize() __asm__("FUN_080e0040");

    int m_pad[3];
    int m_value;
    int m_pad2[25];
    int m_value2;
    int m_value3;
    int m_pad3[18];
    int m_value4;
    CGTmcWindowHandlerListener *m_tmcWindowHandlerListener;
    int m_value5;
};

class CGTmcWindowHandlerListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(const int *);
};

class CGTmcCmdCtrl {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8(CTmcCountryName *);
    void set(CHBString *string, const short &value) __asm__("FUN_080e3a94");
};

class CTmcCountryName {
public:
    CTmcCountryName();
    ~CTmcCountryName();

    short m_value;
    CHBString m_string;
};

class CTmcDataFSM {
public:
    void post(int value) __asm__("FUN_080e8858");
};

class CTmcSharedMemory {
public:
    int readLocationText(unsigned, const int &) __asm__("FUN_080fb128");
    int readExtremelyUrgent(unsigned, const int &) __asm__("FUN_080fb164");
    int readIncident(unsigned, const int &) __asm__("FUN_080fb254");
};

class CTmcDataFSMListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();

    CTmcDataFSM *m_tmcDataFSM;
};

class CGTmcSdarsIncidentFilterData {
public:
    int m_pad[5];
    CTmcSharedMemory *m_tmcSharedMemory;
};

class CGTmcIsExtremeUrgentFilterData {
public:
    int m_pad[5];
    CTmcSharedMemory *m_tmcSharedMemory;
};

class CGTmcIsAreaFilterData {
public:
    int m_pad[5];
    CTmcSharedMemory *m_tmcSharedMemory;
};

extern const CHBTraceInfo traceCGTmcWindowHandler __asm__("d_09a6c898");
extern const char sCGTmcWindowHandlerInitialized[] __asm__("s_093e4054");

int handle(const int *, int) __asm__("FUN_080dfed4");
CTmcDataFSMListener *handle2(const int &) __asm__("FUN_080e8820");
int readIncident(CGTmcSdarsIncidentFilterData *tmcSdarsIncidentFilterData, const unsigned &value) __asm__("FUN_08d63da0");
int readExtremelyUrgent(CGTmcIsExtremeUrgentFilterData *tmcIsExtremeUrgentFilterData, const unsigned &value) __asm__("FUN_08d64164");
int readLocationText(CGTmcIsAreaFilterData *tmcIsAreaFilterData, const unsigned &value) __asm__("FUN_08d6425c");

int CGTmcWindowHandler::initialize()
{
    CHBTrace trace(&traceCGTmcWindowHandler);
    if (trace.isEnabled(64))
        trace.debug(sCGTmcWindowHandlerInitialized);
    if (!m_value2) {
        return 0;
    } else {
        if (m_value4) {
            CGTmcWindowHandlerListener *tmcWindowHandlerListener = m_tmcWindowHandlerListener;
            tmcWindowHandlerListener->v4(&m_value5);
        }
        handle(&m_value, m_value3);
        return 1;
    }
}

void CGTmcCmdCtrl::set(CHBString *string, const short &value)
{
    CTmcCountryName tmcCountryName;
    tmcCountryName.m_value = value;
    tmcCountryName.m_string = *string;
    v8(&tmcCountryName);
}

void CTmcDataFSM::post(int value)
{
    CTmcDataFSMListener *tmcDataFSMListener = handle2(value);
    if (tmcDataFSMListener) {
        tmcDataFSMListener->m_tmcDataFSM = this;
        tmcDataFSMListener->v3();
    }
}

int readIncident(CGTmcSdarsIncidentFilterData *tmcSdarsIncidentFilterData, const unsigned &value)
{
    CTmcSharedMemory *tmcSharedMemory = tmcSdarsIncidentFilterData->m_tmcSharedMemory;
    if (tmcSharedMemory) {
        int value2 = 0;
        tmcSharedMemory->readIncident(value, value2);
        return value2;
    }
    return 0;
}

int readExtremelyUrgent(CGTmcIsExtremeUrgentFilterData *tmcIsExtremeUrgentFilterData, const unsigned &value)
{
    CTmcSharedMemory *tmcSharedMemory = tmcIsExtremeUrgentFilterData->m_tmcSharedMemory;
    if (tmcSharedMemory) {
        int value2 = 0;
        tmcSharedMemory->readExtremelyUrgent(value, value2);
        return value2;
    }
    return 0;
}

int readLocationText(CGTmcIsAreaFilterData *tmcIsAreaFilterData, const unsigned &value)
{
    CTmcSharedMemory *tmcSharedMemory = tmcIsAreaFilterData->m_tmcSharedMemory;
    if (tmcSharedMemory) {
        int value2 = 0;
        tmcSharedMemory->readLocationText(value, value2);
        return value2;
    }
    return 0;
}
