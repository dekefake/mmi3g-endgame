/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN29CHBNetBlockInformationRequestC1Ev=0x08deb23c _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN29CHBNetBlockInformationRequestD1Ev=0x08deb254 */

#include "CHBMemoryStream.h"

class CHBNetBlockInformationRequest {
public:
    CHBNetBlockInformationRequest();
    ~CHBNetBlockInformationRequest();

private:
    int m_0[3];
    CHBMemoryStream m_12;
};

CHBNetBlockInformationRequest::CHBNetBlockInformationRequest()
{
}

CHBNetBlockInformationRequest::~CHBNetBlockInformationRequest()
{
}
