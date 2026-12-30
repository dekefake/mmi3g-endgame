/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN17CInterfaceVersionD1Ev=0x08084da2 _ZN26CSGPersistencyAdminRequestD1Ev=0x08526cdc */
#include "CHBString.h"
#include "CInterfaceVersion.h"
#include "CHBMemoryStream.h"

class CSGPersistencyAdminRequest {
public:
    ~CSGPersistencyAdminRequest();

private:
    int m_0[2];
    CHBString m_8;
    short m_12;
    CInterfaceVersion m_14;
    CHBMemoryStream m_20;
    int m_44[2];
    CHBString m_52;
};

CSGPersistencyAdminRequest::~CSGPersistencyAdminRequest()
{
}
