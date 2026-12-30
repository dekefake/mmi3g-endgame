/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN28CSGObjectAccessDeviceRequestD1Ev=0x084ca7f8 */
#include "CHBString.h"
#include "CHBStringList.h"

class CSGObjectAccessDeviceRequest {
public:
    ~CSGObjectAccessDeviceRequest();

private:
    int m_0;
    CHBString m_4;
    int m_8;
    CHBString m_12;
    CHBString m_16;
    int m_20;
    CHBString m_24;
    CHBString m_28;
    int m_32;
    CHBString m_36;
    int m_40[3];
    CHBStringList m_52;
    int m_68[2];
    CHBStringList m_76;
    CHBString m_92;
    CHBString m_96;
};

CSGObjectAccessDeviceRequest::~CSGObjectAccessDeviceRequest()
{
}
