/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListC1Ev=0x080642b0 _ZN38CtemicbluetoothdiagnoseserviceResponseC1Ev=0x089cb85c */
#include "CHBString.h"
#include "CHBStringList.h"

class CtemicbluetoothdiagnoseserviceResponse {
public:
    CtemicbluetoothdiagnoseserviceResponse();

private:
    CHBString m_0;
    int m_4[2];
    CHBStringList m_12;
    CHBStringList m_28;
};

CtemicbluetoothdiagnoseserviceResponse::CtemicbluetoothdiagnoseserviceResponse()
{
}
