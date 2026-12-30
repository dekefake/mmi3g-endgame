/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#pragma interface
#include "CHBFunctionPropUnclassified.h"
#include "../CHBParaTag.h"

class CPhoneView4 : public CHBFunctionPropUnclassified {
public:
    CPhoneView4();
    virtual ~CPhoneView4();
    virtual void reset() __asm__("FUN_0875e050");

    CHBParaTag m_parameter1;
};

void CPhoneView4::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_196 = 0;
}
