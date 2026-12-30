/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV20CGInternalDriveEvent=0x094f7a14 _ZN9CIODeviceD1Ev=0x0807ff4c _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN20CGInternalDriveEventD0Ev=0x083cff0c _ZdlPv=0x0807e414 */

#pragma interface

#include "CHBWorkerThread.h"

class CIODevice {
public:
    ~CIODevice();

    int m_0;
};

class CGInternalDriveEvent : public CHBWorkerThread {
public:
    virtual ~CGInternalDriveEvent();
    void closeDevice() __asm__("FUN_083cfd44");

private:
    int m_44;
    CIODevice m_48;
};

CGInternalDriveEvent::~CGInternalDriveEvent()
{
    closeDevice();
}
