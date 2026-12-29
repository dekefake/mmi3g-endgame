/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CNdrMessageC2Ev=0x08f514c0 _ZN18CNdrServiceRequestC1Ev=0x08540970 _ZN9CHBStringD1Ev=0x08077774 _ZN11CNdrMessageD2Ev=0x08f51538 _ZN18CNdrServiceRequestD1Ev=0x08540994 */
#include "CHBString.h"

class CNdrMessage {
public:
    CNdrMessage();
    ~CNdrMessage();

    int m_0[9];
};

class CNdrServiceRequest : public CNdrMessage {
public:
    CNdrServiceRequest();
    ~CNdrServiceRequest();

private:
    CHBString m_36;
};

CNdrServiceRequest::CNdrServiceRequest()
{
}

CNdrServiceRequest::~CNdrServiceRequest()
{
}
