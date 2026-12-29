/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSGMmeExploreRequestC1Ev=0x084552ac _ZN9CHBStringD1Ev=0x08077774 _ZN20CSGMmeExploreRequestD1Ev=0x084552c4 */
#include "CHBString.h"

class CSGMmeExploreRequest {
public:
    CSGMmeExploreRequest();
    ~CSGMmeExploreRequest();

private:
    int m_0[2];
    CHBString m_8;
};

CSGMmeExploreRequest::CSGMmeExploreRequest()
{
}

CSGMmeExploreRequest::~CSGMmeExploreRequest()
{
}
