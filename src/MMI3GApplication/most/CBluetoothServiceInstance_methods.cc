/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNavStringListC1Ev=0x080642b0 _ZN25CBluetoothServiceInstanceD1Ev=0x089cd4b8 _ZN38CtemicbluetoothdiagnoseserviceResponseC1ER15CHBOutputStream=0x089cbac8 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

class CHBOutputStream;

class CNavStringList {
public:
    CNavStringList();

    char m_data0[16];
};

class CtemicbluetoothdiagnoseserviceResponse {
public:
    CtemicbluetoothdiagnoseserviceResponse(CHBOutputStream &stream);

    CHBString m_0;
    char m_unused4[8];
    CNavStringList m_12;
    CNavStringList m_28;
};

class CBluetoothServiceInstance {
public:
    ~CBluetoothServiceInstance();

    CHBString m_0;
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_089cba38");

CtemicbluetoothdiagnoseserviceResponse::CtemicbluetoothdiagnoseserviceResponse(CHBOutputStream &stream)
{
    stream << m_0;
}

CBluetoothServiceInstance::~CBluetoothServiceInstance()
{
}
