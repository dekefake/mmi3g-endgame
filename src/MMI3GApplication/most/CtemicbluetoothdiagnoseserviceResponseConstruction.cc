/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN9CHBStringD2Ev=0x08077774 _ZN38CtemicbluetoothdiagnoseserviceResponseD1Ev=0x089cb7c0 */

#include "CHBString.h"

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CtemicbluetoothdiagnoseserviceResponse : public CHBString {
public:
    ~CtemicbluetoothdiagnoseserviceResponse();

private:
    int m_4[2];
    CHBSqlStringList m_12;
    int m_16[3];
    CHBSqlStringList m_28;
};

CtemicbluetoothdiagnoseserviceResponse::~CtemicbluetoothdiagnoseserviceResponse()
{
}
