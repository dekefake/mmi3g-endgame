/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN17CInterfaceVersionD1Ev=0x08084da2 _ZN27CSGPersistencyClientRequestD1Ev=0x08528530 */

#include "CInterfaceVersion.h"
#include "CHBMemoryStream.h"

class CSGPersistencyClientRequest {
public:
    ~CSGPersistencyClientRequest();

private:
    short m_0;
    CInterfaceVersion m_2;
    CHBMemoryStream m_8;
};

CSGPersistencyClientRequest::~CSGPersistencyClientRequest()
{
}
