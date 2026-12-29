/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN14CIrcDeviceDataC1Ev=0x09028fa0 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN11CGIrcDeviceC1EPKc=0x09029620 */
#include "CHBString.h"

class CIrcDeviceData {
public:
    CIrcDeviceData();

    int m_0;
};

class CHBMutexPair {
public:
    CHBMutexPair(int value1, int value2);

    int m_0;
};

class CGIrcDevice {
public:
    CGIrcDevice(const char *text);

private:
    CHBString m_0;
    CIrcDeviceData m_4;
    int m_8[5];
    CHBMutexPair m_28;
};

CGIrcDevice::CGIrcDevice(const char *text)
    : m_0(text), m_28(1, 0)
{
}
