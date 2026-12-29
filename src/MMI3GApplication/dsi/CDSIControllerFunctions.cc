/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CElement;

class CDSIProxy {
public:
    void printStatistics() __asm__("FUN_086fa064");
};

class CDSIServiceAdapter : public CDSIProxy {
public:
    void connect() __asm__("FUN_086fd638");
    void disconnect() __asm__("FUN_086fd6c8");
};

class CGMapViewConfigurationList {
public:
    CElement *const &at(int) __asm__("FUN_0805f3e4");
    int value() const { return m_value; }

    int m_value;
};

class CElement : public CDSIServiceAdapter {
public:
};

class CDSIController {
public:
    void connectChannels() __asm__("FUN_086f9fc8");

    int m_pad[60];
    CGMapViewConfigurationList m_mapViewConfigurationList;
};

class CDSIControllerData {
public:
    int m_pad[60];
    CGMapViewConfigurationList m_mapViewConfigurationList;
};

class CDSIStubInfoData {
public:
    int m_pad[60];
    CGMapViewConfigurationList m_mapViewConfigurationList;
};

extern const CHBTraceInfo traceCallbacks __asm__("d_09cf5d18");
extern const char sRoleServiceIdCountSsumSavgTminTmaxTsumTavg[] __asm__("s_095d3614");

void disconnect(CDSIControllerData *dsiControllerData) __asm__("FUN_086f9f7c");
void runMostActionA(CDSIStubInfoData *dsiStubInfoData) __asm__("FUN_086fa1c0");

void disconnect(CDSIControllerData *dsiControllerData)
{
    for (int i = 0; i < dsiControllerData->m_mapViewConfigurationList.value(); i++)
        dsiControllerData->m_mapViewConfigurationList.at(i)->disconnect();
}

void CDSIController::connectChannels()
{
    for (int i = 0; i < m_mapViewConfigurationList.value(); i++)
        m_mapViewConfigurationList.at(i)->connect();
}

void runMostActionA(CDSIStubInfoData *dsiStubInfoData)
{
    CHBTrace trace(&traceCallbacks);
    trace.info(sRoleServiceIdCountSsumSavgTminTmaxTsumTavg);
    for (int i = 0; i < dsiStubInfoData->m_mapViewConfigurationList.value(); i++)
        dsiStubInfoData->m_mapViewConfigurationList.at(i)->printStatistics();
}
