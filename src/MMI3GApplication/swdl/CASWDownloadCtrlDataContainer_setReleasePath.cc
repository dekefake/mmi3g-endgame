/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
#include "CHBTrace.h"

class CASWDLString;
class CSWString;
class CSwdlDevice;
class CSwdlDeviceVector;
class CSwdlMutex;
class CSwdlString;

class CSwdlTokenizer {
public:
    void split(CASWDLString &) __asm__("FUN_08616010");
};

class CSWDeviceList : public CSwdlTokenizer {
public:
    int find(CSWString &) __asm__("FUN_0860eac0");
};

class CASWDownloadCtrlDataContainer {
public:
    unsigned char selectedDevice() __asm__("FUN_08675604");
    void refreshSelection() __asm__("FUN_0867e30c");
    int addExpectedDevice(CSwdlString &swdlString) __asm__("FUN_0868076c");

    int m_pad[97];
    unsigned char m_flag;
    int m_pad2[73];
    CSwdlDeviceVector *m_swdlDeviceVector;
    int m_pad3[26];
    CSWDeviceList m_swDeviceList;
};

class CSwdlDeviceVector {
public:
    CSwdlDevice &at(unsigned char) __asm__("FUN_0860fea4");
};

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *);
    ~CSwdlLock();

    int m_pad[2];
};

class CSwdlDevice {
public:
    void updateState(int) __asm__("FUN_0865b250");
};

class CASWDLString {
public:
};

class CSWString : public CASWDLString {
public:
};

class CSwdlString : public CSWString {
public:
};

extern CSwdlMutex g_swdlMutex __asm__("d_09ce3c30");
extern const CHBTraceInfo traceGetSelectedDevice __asm__("d_09ce4538");
extern const CHBTraceInfo traceUpdateDeviceAmount __asm__("d_09ce4604");

unsigned char CASWDownloadCtrlDataContainer::selectedDevice()
{
    CHBTrace trace(&traceGetSelectedDevice);
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_flag;
}

void CASWDownloadCtrlDataContainer::refreshSelection()
{
    CHBTrace trace(&traceUpdateDeviceAmount);
    CSwdlLock swdlLock(&g_swdlMutex);
    m_swdlDeviceVector->at(m_flag).updateState(1);
}

int CASWDownloadCtrlDataContainer::addExpectedDevice(CSwdlString &swdlString)
{
    CSwdlLock swdlLock(&g_swdlMutex);
    if (m_swDeviceList.find(swdlString) == -1) {
        m_swDeviceList.split(swdlString);
        return 1;
    } else {
        return 0;
    }
}
