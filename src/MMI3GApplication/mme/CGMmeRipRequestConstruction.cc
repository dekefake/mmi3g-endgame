/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV15CGMmeRipRequest=0x094fef9c _ZN9CHBStringD1Ev=0x08077774 _ZN15CGMmeRipRequestD1Ev=0x083e83bc _ZN15CGMmeRipRequestD0Ev=0x083e83f0 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CGMmeRipRequest {
public:
    virtual ~CGMmeRipRequest();

private:
    int m_4[5];
    CHBString m_24;
    CHBString m_28;
    int m_32;
    int m_36;
};

CGMmeRipRequest::~CGMmeRipRequest()
{
    m_36 = 0;
}
