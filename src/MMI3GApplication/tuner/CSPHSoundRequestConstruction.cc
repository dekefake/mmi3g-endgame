/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSPHSoundRequestC1Ev=0x091af498 _ZN9CHBStringD1Ev=0x08077774 _ZN16CSPHSoundRequestD1Ev=0x091af4b0 */
#include "CHBString.h"

class CSPHSoundRequest {
public:
    CSPHSoundRequest();
    ~CSPHSoundRequest();

private:
    int m_0[7];
    CHBString m_28;
};

CSPHSoundRequest::CSPHSoundRequest()
{
}

CSPHSoundRequest::~CSPHSoundRequest()
{
}
