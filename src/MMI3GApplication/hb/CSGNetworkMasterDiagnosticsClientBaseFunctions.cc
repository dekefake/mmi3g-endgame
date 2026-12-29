/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CElement;
class CGNalStream;

class CGMapViewConfigurationList {
public:
    CElement *const &at(int) __asm__("FUN_0805f3e4");

    int m_value;
};

class CElement {
public:
    virtual void v0();
    virtual void v1();
};

class CItemList {
public:
    void append(const int *) __asm__("FUN_0805f580");
};

class CHBIpcDecoder {
public:
    int writeInitResource(const char *, CGNalStream &, CGNalStream &) __asm__("FUN_093c7bb0");
    int writeFreeResource(const char *) __asm__("FUN_093c7cd0");
};

class CHBPerformanceCheckData {
public:
    int m_pad[2];
    CGMapViewConfigurationList m_mapViewConfigurationList;
};

class CHBPerformanceCheckData2 {
public:
    int m_pad[2];
    CItemList m_itemList;
};

extern int g_value2 __asm__("d_09a27768");
extern int g_value __asm__("d_09d8c474");
extern const CHBTraceInfo traceBusStatus __asm__("d_09d8c4a8");
extern const CHBTraceInfo traceSetTxGain __asm__("d_09d8c4f0");
extern CHBTraceInfo g_traceInfo2 __asm__("d_09d8c64c");
extern CHBTraceInfo g_traceInfo __asm__("d_09d8c658");
extern CHBIpcDecoder g_ipcDecoder __asm__("d_09d8c664");
extern const char sMSSNALBusStatusEndAllTXMhpConnections[] __asm__("s_09a19254");

void mhpTransmitKillAll() __asm__("FUN_093b930c");
void update(CHBPerformanceCheckData *performanceCheckData) __asm__("FUN_09244d08");
void append(CHBPerformanceCheckData2 *performanceCheckData2, int value) __asm__("FUN_09244df0");
int mostSetTxGain(int) __asm__("FUN_093719a8");
int netServiceSetNetworkOn(int value) __asm__("FUN_09371ac0");
int netServiceSyncInit(const char *text, CGNalStream *nalStream, CGNalStream *nalStream2) __asm__("FUN_09371fe8");
int netServiceSyncDeinit(const char *text) __asm__("FUN_09372050");

void update(CHBPerformanceCheckData *performanceCheckData)
{
    while (performanceCheckData->m_mapViewConfigurationList.m_value) {
        CElement *const *result = &performanceCheckData->m_mapViewConfigurationList.at(performanceCheckData->m_mapViewConfigurationList.m_value - 1);
        CElement *element = *result;
        if (element)
            element->v1();
    }
}

void append(CHBPerformanceCheckData2 *performanceCheckData2, int value)
{
    performanceCheckData2->m_itemList.append(&value);
}

int mostSetTxGain(int)
{
    CHBTrace trace(&traceSetTxGain);
    return 0;
}

int netServiceSetNetworkOn(int value)
{
    CHBTrace trace(&traceBusStatus);
    switch (value) {
    case 0:
        g_value = value;
        break;
    case 1:
        if (!g_value) {
            trace.info(sMSSNALBusStatusEndAllTXMhpConnections);
            mhpTransmitKillAll();
        }
        g_value = value;
        break;
    }
    return 0;
}

int netServiceSyncInit(const char *text, CGNalStream *nalStream, CGNalStream *nalStream2)
{
    int result = 0;
    CHBTrace trace(&g_traceInfo);
    if (g_value2 == g_ipcDecoder.writeInitResource(text, *nalStream, *nalStream2))
        result = 2;
    return result;
}

int netServiceSyncDeinit(const char *text)
{
    int result = 0;
    CHBTrace trace(&g_traceInfo2);
    if (g_value2 == g_ipcDecoder.writeFreeResource(text))
        result = 2;
    return result;
}
