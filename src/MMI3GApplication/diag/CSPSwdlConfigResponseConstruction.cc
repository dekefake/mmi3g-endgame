/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN19CSwdlDomainVersionsD1Ev=0x08607c60 _ZN9CHBStringD1Ev=0x08077774 _ZN21CSPSwdlConfigResponseD1Ev=0x08608f88 */
#include "CHBString.h"

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSwdlDomainVersions {
public:
    ~CSwdlDomainVersions();

    int m_0;
};

class CSPSwdlConfigResponse {
public:
    ~CSPSwdlConfigResponse();

private:
    CSwdlDomainVersions m_0;
    int m_4[8];
    CHBString m_36;
    CSwdlDomainVersions m_40;
    int m_44[8];
    CHBSqlStringList m_76;
    int m_80[3];
    CTmcIdList m_92;
    int m_96[3];
    CTmcIdList m_108;
    int m_112[3];
    CTmcIdList m_124;
};

CSPSwdlConfigResponse::~CSPSwdlConfigResponse()
{
}
