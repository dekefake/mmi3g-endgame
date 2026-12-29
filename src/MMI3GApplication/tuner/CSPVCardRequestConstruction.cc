/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN20CPersistenceIntArrayD2Ev=0x080728e0 _ZN15CSPVCardRequestD1Ev=0x091c8ee0 _ZN20CPersistenceIntArrayC2Ev=0x08099b5c _ZN15CSPVCardRequestC1Ev=0x091c8f70 */
#include "CHBString.h"

class CPersistenceIntArray {
public:
    CPersistenceIntArray();
    ~CPersistenceIntArray();

    int m_0[4];
};

class CSPVCardRequest : public CPersistenceIntArray {
public:
    CSPVCardRequest();
    ~CSPVCardRequest();

private:
    CHBString m_16;
};

CSPVCardRequest::~CSPVCardRequest()
{
}

CSPVCardRequest::CSPVCardRequest()
{
}
