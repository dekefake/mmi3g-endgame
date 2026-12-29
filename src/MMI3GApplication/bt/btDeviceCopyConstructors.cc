/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CBTPairedDeviceC1ERKS_=0x090754cc _ZN9CBthsInfoC1ERKS_=0x0913fa24 */
#include "CHBString.h"

class CBTPairedDevice {
public:
    CBTPairedDevice(const CBTPairedDevice &other);
    CBTPairedDevice &operator=(const CBTPairedDevice &other) __asm__("FUN_0907547c");

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

CBTPairedDevice::CBTPairedDevice(const CBTPairedDevice &other)
{
    *this = other;
}

class CBthsInfo {
public:
    CBthsInfo(const CBthsInfo &other);
    CBthsInfo &operator=(const CBthsInfo &other) __asm__("FUN_0913f9b8");

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
};

CBthsInfo::CBthsInfo(const CBthsInfo &other)
{
    *this = other;
}
