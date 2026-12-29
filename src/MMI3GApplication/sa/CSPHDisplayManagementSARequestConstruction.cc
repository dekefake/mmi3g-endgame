/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN10CLayerListD1Ev=0x088e4b2c _ZN30CSPHDisplayManagementSARequestD1Ev=0x090c7984 */
#include "CHBString.h"

class CLayerList {
public:
    ~CLayerList();

    int m_0;
};

class CSPHDisplayManagementSARequest {
public:
    ~CSPHDisplayManagementSARequest();

private:
    int m_0[2];
    CLayerList m_8;
    int m_12[22];
    CHBString m_100;
};

CSPHDisplayManagementSARequest::~CSPHDisplayManagementSARequest()
{
}
