/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CTmcEventDetailsListD1Ev=0x085ad970 _ZN9CHBStringD1Ev=0x08077774 _ZN15CSPHTmcResponseD1Ev=0x0906c1cc _ZN20CTmcEventDetailsListC1Ev=0x085ad950 _ZN15CSPHTmcResponseC1Ev=0x0906c280 */
#include "CHBString.h"

class CTmcEventDetailsList {
public:
    CTmcEventDetailsList();
    ~CTmcEventDetailsList();

    int m_0;
};

class CSPHTmcResponse {
public:
    CSPHTmcResponse();
    ~CSPHTmcResponse();

private:
    int m_0[6];
    CHBString m_24;
    int m_28[2];
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
    CTmcEventDetailsList m_56;
};

CSPHTmcResponse::~CSPHTmcResponse()
{
}

CSPHTmcResponse::CSPHTmcResponse()
{
}
