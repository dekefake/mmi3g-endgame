/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSwdlDomainVersionsC1Ev=0x08607c94 _ZN14CNavStringListC1Ev=0x080642b0 _ZN12CBthsIntListC1Ev=0x08073e7c _ZN21CSPSwdlConfigResponseC1Ev=0x08609048 */
#include "CHBString.h"

class CBthsIntList {
public:
    CBthsIntList();

    int m_0;
};

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CSwdlDomainVersions {
public:
    CSwdlDomainVersions();

    int m_0;
};

class CSPSwdlConfigResponse {
public:
    CSPSwdlConfigResponse();

private:
    CSwdlDomainVersions m_0;
    int m_4[8];
    CHBString m_36;
    CSwdlDomainVersions m_40;
    int m_44[8];
    CNavStringList m_76;
    int m_80[3];
    CBthsIntList m_92;
    int m_96[3];
    CBthsIntList m_108;
    int m_112[3];
    CBthsIntList m_124;
};

CSPSwdlConfigResponse::CSPSwdlConfigResponse()
{
}
