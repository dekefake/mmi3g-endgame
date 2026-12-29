/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CTelephonyNetworkInfoC1Ev=0x084721f8 _ZN9CHBStringD1Ev=0x08077774 _ZN21CTelephonyNetworkInfoD1Ev=0x08472228 */
#include "CHBString.h"

class CTelephonyNetworkInfo {
public:
    CTelephonyNetworkInfo();
    ~CTelephonyNetworkInfo();

private:
    int m_0;
    CHBString m_4;
    int m_8[2];
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    int m_40;
    CHBString m_44;
    int m_48[6];
    CHBString m_72;
    int m_76[10];
    CHBString m_116;
};

CTelephonyNetworkInfo::CTelephonyNetworkInfo()
{
}

CTelephonyNetworkInfo::~CTelephonyNetworkInfo()
{
}
