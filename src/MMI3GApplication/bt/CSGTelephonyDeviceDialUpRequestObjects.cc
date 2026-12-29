/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CConnectionOptionsC1Ev=0x08f7bb66 _ZN31CSGTelephonyDeviceDialUpRequestC1ER14CHBInputStream=0x084cbf0c */
#include "CHBString.h"

class CHBInputStream;

class CConnectionOptions {
public:
    CConnectionOptions();

    int m_0;
};

class CSGTelephonyDeviceDialUpRequest {
public:
    CSGTelephonyDeviceDialUpRequest(CHBInputStream &stream);

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CConnectionOptions m_16;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGTelephonyDeviceDialUpRequest &value) __asm__("FUN_084cbebc");

CSGTelephonyDeviceDialUpRequest::CSGTelephonyDeviceDialUpRequest(CHBInputStream &stream)
{
    stream >> *this;
}
