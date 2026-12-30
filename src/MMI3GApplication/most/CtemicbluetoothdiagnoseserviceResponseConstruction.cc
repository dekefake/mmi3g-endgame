/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN9CHBStringD2Ev=0x08077774 _ZN38CtemicbluetoothdiagnoseserviceResponseD1Ev=0x089cb7c0 */

#include "CHBString.h"
#include "CHBStringList.h"

class CtemicbluetoothdiagnoseserviceResponse : public CHBString {
public:
    ~CtemicbluetoothdiagnoseserviceResponse();

private:
    int m_4[2];
    CHBStringList m_12;
    CHBStringList m_28;
};

CtemicbluetoothdiagnoseserviceResponse::~CtemicbluetoothdiagnoseserviceResponse()
{
}
