/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN10CLayerListD2Ev=0x088e4b2c _ZN28CSPHDisplayManagementRequestD1Ev=0x0917c6ec _ZN10CLayerListC2Ev=0x088e4b0c _ZN28CSPHDisplayManagementRequestC1Ev=0x0917c77c */
#include "CHBString.h"

class CLayerList {
public:
    CLayerList();
    ~CLayerList();

    int m_0[15];
};

class CSPHDisplayManagementRequest : public CLayerList {
public:
    CSPHDisplayManagementRequest();
    ~CSPHDisplayManagementRequest();

private:
    CHBString m_60;
};

CSPHDisplayManagementRequest::~CSPHDisplayManagementRequest()
{
}

CSPHDisplayManagementRequest::CSPHDisplayManagementRequest()
{
}
