/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNavStringListC1Ev=0x080642b0 _ZN38CtemicbluetoothdiagnoseserviceResponseC1Ev=0x089cb85c */
#include "CHBString.h"

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CtemicbluetoothdiagnoseserviceResponse {
public:
    CtemicbluetoothdiagnoseserviceResponse();

private:
    CHBString m_0;
    int m_4[2];
    CNavStringList m_12;
    int m_16[3];
    CNavStringList m_28;
};

CtemicbluetoothdiagnoseserviceResponse::CtemicbluetoothdiagnoseserviceResponse()
{
}
