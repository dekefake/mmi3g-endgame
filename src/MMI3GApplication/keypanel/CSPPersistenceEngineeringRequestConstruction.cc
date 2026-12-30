/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN32CSPPersistenceEngineeringRequestC1Ev=0x087074fc _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN32CSPPersistenceEngineeringRequestD1Ev=0x08707514 */

#include "CHBMemoryStream.h"

class CSPPersistenceEngineeringRequest {
public:
    CSPPersistenceEngineeringRequest();
    ~CSPPersistenceEngineeringRequest();

private:
    int m_0;
    CHBMemoryStream m_4;
};

CSPPersistenceEngineeringRequest::CSPPersistenceEngineeringRequest()
{
}

CSPPersistenceEngineeringRequest::~CSPPersistenceEngineeringRequest()
{
}
