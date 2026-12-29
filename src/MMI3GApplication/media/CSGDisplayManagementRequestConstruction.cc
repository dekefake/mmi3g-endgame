/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN19CServiceContextListD2Ev=0x085e7244 _ZN27CSGDisplayManagementRequestD1Ev=0x085f6958 _ZN19CServiceContextListC2Ev=0x085e7224 _ZN27CSGDisplayManagementRequestC1Ev=0x085f69e8 */
#include "CHBString.h"

class CServiceContextList {
public:
    CServiceContextList();
    ~CServiceContextList();

    int m_0[15];
};

class CSGDisplayManagementRequest : public CServiceContextList {
public:
    CSGDisplayManagementRequest();
    ~CSGDisplayManagementRequest();

private:
    CHBString m_60;
};

CSGDisplayManagementRequest::~CSGDisplayManagementRequest()
{
}

CSGDisplayManagementRequest::CSGDisplayManagementRequest()
{
}
