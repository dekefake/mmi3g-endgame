/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
#include "CHBTrace.h"

class CSwdlDevice;
class CSwdlDeviceVector;
class CSwdlMutex;

class CASWDownloadCtrlDataContainer {
public:
    void refreshSelection() __asm__("FUN_0867e30c");

    int m_pad[97];
    unsigned char m_flag;
    int m_pad2[73];
    CSwdlDeviceVector *m_swdlDeviceVector;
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

extern CSwdlMutex g_swdlMutex __asm__("d_09ce3c30");
extern const CHBTraceInfo traceUpdateDeviceAmount __asm__("d_09ce4604");

void CASWDownloadCtrlDataContainer::refreshSelection()
{
    CHBTrace trace(&traceUpdateDeviceAmount);
    CSwdlLock swdlLock(&g_swdlMutex);
    m_swdlDeviceVector->at(m_flag).updateState(1);
}
