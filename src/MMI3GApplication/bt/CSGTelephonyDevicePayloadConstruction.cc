/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN7SList16D1Ev=0x084aae90 _ZN25CSGTelephonyDevicePayloadD1Ev=0x084da9e0 */
#include "CHBString.h"

class SList16 {
public:
    ~SList16();

    int m_0;
};

class CSGTelephonyDevicePayload {
public:
    ~CSGTelephonyDevicePayload();

private:
    int m_0;
    CHBString m_4;
    int m_8[5];
    SList16 m_28;
    int m_32[5];
    CHBString m_52;
    int m_56;
    CHBString m_60;
    int m_64[3];
    CHBString m_76;
    int m_80[2];
    CHBString m_88;
    CHBString m_92;
};

CSGTelephonyDevicePayload::~CSGTelephonyDevicePayload()
{
}
