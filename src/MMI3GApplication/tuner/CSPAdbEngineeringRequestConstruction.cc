/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD2Ev=0x08077774 _ZN24CSPAdbEngineeringRequestD1Ev=0x091220ac */

#include "CHBString.h"

class CSPAdbEngineeringRequest : public CHBString {
public:
    ~CSPAdbEngineeringRequest();
};

CSPAdbEngineeringRequest::~CSPAdbEngineeringRequest()
{
}
