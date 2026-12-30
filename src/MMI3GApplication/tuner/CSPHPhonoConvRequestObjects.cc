/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD2Ev=0x08077774 _ZN20CSPHPhonoConvRequestD1Ev=0x091993bc */

#include "CHBString.h"

class CSPHPhonoConvRequest : public CHBString {
public:
    ~CSPHPhonoConvRequest();
};

CSPHPhonoConvRequest::~CSPHPhonoConvRequest()
{
}
