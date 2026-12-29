/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN18CSPHSoundSARequestD1Ev=0x090f8170 */
#include "CHBString.h"

class CSPHSoundSARequest {
public:
    ~CSPHSoundSARequest();

private:
    int m_0[66];
    CHBString m_264;
    int m_268;
    CHBString m_272;
};

CSPHSoundSARequest::~CSPHSoundSARequest()
{
}
