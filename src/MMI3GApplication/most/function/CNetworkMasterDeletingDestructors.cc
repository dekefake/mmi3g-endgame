/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN29CHBFunctionMethodUnclassifiedD2Ev=0x0923fc30 _ZTV25CNetworkMasterStartMethod=0x09858be0 _ZN25CNetworkMasterStartMethodD0Ev=0x08de6614 */

#pragma interface
#include "CHBFunctionMethod.h"

class CHBFunctionMethodUnclassified : public CHBFunctionMethod {
public:
    CHBFunctionMethodUnclassified();
    virtual ~CHBFunctionMethodUnclassified();
};

class CNetworkMasterStartMethod : public CHBFunctionMethodUnclassified {
public:
    CNetworkMasterStartMethod();
    virtual ~CNetworkMasterStartMethod();
    virtual void resetSession(CHBMethodSession *session);
};

CNetworkMasterStartMethod::~CNetworkMasterStartMethod()
{
}
