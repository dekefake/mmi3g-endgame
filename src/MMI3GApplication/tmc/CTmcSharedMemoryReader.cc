/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CElement;

class CUnsignedIntList {
public:
    void append(const unsigned &) __asm__("FUN_0806bec8");
};

class CTmcStorageIdUpdate {
public:
    void append(unsigned value) __asm__("FUN_080f8860");

    int m_pad;
    CUnsignedIntList m_unsignedIntList;
};

class CTmcSharedMemoryReader {
public:
    virtual void v0(int);
    virtual void v1(int);
    void erased(int dec, CHBString &string) __asm__("FUN_080f8c2c");
    void inserted(int inc, CHBString &string) __asm__("FUN_080f8c9c");
};

class CGMapNameList {
public:
    void resize(int, const int *) __asm__("FUN_080774b0");
};

class CGMapViewConfigurationList : public CGMapNameList {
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

class CTmcSharedMemory {
public:
    int readOnRoute(unsigned, const int &) __asm__("FUN_080fb0ec");
};

class CGMapSettingsListenerListData {
public:
    int m_pad;
    CGMapViewConfigurationList m_mapViewConfigurationList;
};

class CGTmcRouteFilterData {
public:
    int m_pad;
    CItemList m_itemList;
};

class CGTmcRouteFilterData2 {
public:
    int m_pad[5];
    CTmcSharedMemory *m_tmcSharedMemory;
};

class CTmcLog {
public:
    void write(CHBString &string) __asm__("FUN_080fa6f0");
};

extern const char sText[] __asm__("d_093e7b4c");
extern const CHBTraceInfo traceUseCount __asm__("d_09a6cb48");
extern const CHBTraceInfo traceTGTmcSort __asm__("d_09a6cb6c");
extern const char sDec[] __asm__("s_093e7460");
extern const char sInc[] __asm__("s_093e746c");

void resize(CGMapSettingsListenerListData *mapSettingsListenerListData) __asm__("FUN_080f9904");
void append(CGTmcRouteFilterData *tmcRouteFilterData, int value) __asm__("FUN_080f99c8");
int readOnRoute(CGTmcRouteFilterData2 *tmcRouteFilterData2, const unsigned &value) __asm__("FUN_080f9a58");

void CTmcStorageIdUpdate::append(unsigned value)
{
    m_unsignedIntList.append(value);
}

void CTmcSharedMemoryReader::erased(int dec, CHBString &string)
{
    CHBTrace trace(&traceUseCount);
    if (trace.isEnabled(64))
        trace.debug(sDec, dec, string.c_str());
    v0(dec);
}

void CTmcSharedMemoryReader::inserted(int inc, CHBString &string)
{
    CHBTrace trace(&traceUseCount);
    if (trace.isEnabled(64))
        trace.debug(sInc, inc, string.c_str());
    v1(inc);
}

void resize(CGMapSettingsListenerListData *mapSettingsListenerListData)
{
    for (int i = 0; i < mapSettingsListenerListData->m_mapViewConfigurationList.m_value; i++) {
        CElement *element = mapSettingsListenerListData->m_mapViewConfigurationList.at(i);
        if (element)
            element->v1();
    }
    int value = 0;
    mapSettingsListenerListData->m_mapViewConfigurationList.resize(0, &value);
}

void append(CGTmcRouteFilterData *tmcRouteFilterData, int value)
{
    tmcRouteFilterData->m_itemList.append(&value);
}

int readOnRoute(CGTmcRouteFilterData2 *tmcRouteFilterData2, const unsigned &value)
{
    CTmcSharedMemory *tmcSharedMemory = tmcRouteFilterData2->m_tmcSharedMemory;
    if (tmcSharedMemory) {
        int value2 = 0;
        tmcSharedMemory->readOnRoute(value, value2);
        return value2;
    }
    return 0;
}

void CTmcLog::write(CHBString &string)
{
    CHBTrace trace(&traceTGTmcSort);
    trace.info(sText, string.c_str());
}
