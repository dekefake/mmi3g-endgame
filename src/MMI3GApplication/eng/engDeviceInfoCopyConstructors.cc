/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CBtRemoteDeviceInfoC1ERKS_=0x085f9950 _ZN12CVersionInfoC1ERKS_=0x085f75a8 */
#include "CHBString.h"

class CBtRemoteDeviceInfo {
public:
    CBtRemoteDeviceInfo(const CBtRemoteDeviceInfo &other);
    CBtRemoteDeviceInfo &operator=(const CBtRemoteDeviceInfo &other) __asm__("FUN_085f9878");

private:
    int m_0[5];
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
};

CBtRemoteDeviceInfo::CBtRemoteDeviceInfo(const CBtRemoteDeviceInfo &other)
{
    *this = other;
}

class CVersionInfo {
public:
    CVersionInfo(const CVersionInfo &other);
    CVersionInfo &operator=(const CVersionInfo &other) __asm__("FUN_085f7528");

private:
    int m_0[5];
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
};

CVersionInfo::CVersionInfo(const CVersionInfo &other)
{
    *this = other;
}
