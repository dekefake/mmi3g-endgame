/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN17CInterfaceVersionD1Ev=0x08084da2 _ZN9CHBStringD1Ev=0x08077774 _ZN27CSGPersistencyAdminResponseD1Ev=0x085267f8 */
#include "CHBString.h"
#include "CInterfaceVersion.h"
#include "CHBMemoryStream.h"

class CSGPersistencyAdminResponse {
public:
    ~CSGPersistencyAdminResponse();

private:
    int m_0[4];
    CHBString m_16;
    short m_20;
    CInterfaceVersion m_22;
    CHBMemoryStream m_28;
};

CSGPersistencyAdminResponse::~CSGPersistencyAdminResponse()
{
}
