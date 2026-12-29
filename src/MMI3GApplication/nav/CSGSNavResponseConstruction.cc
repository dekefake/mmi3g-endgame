/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN12CNavLocationD1Ev=0x080ff20c _ZN15CSGSNavResponseD1Ev=0x08dd0dcc */
#include "CHBString.h"

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CNavLocation {
public:
    ~CNavLocation();

    int m_0;
};

class CSGSNavResponse {
public:
    ~CSGSNavResponse();

private:
    int m_0[6];
    CNavLocation m_24;
    int m_28[8];
    CHBSqlStringList m_60;
    int m_64[3];
    CHBSqlStringList m_76;
    int m_80[4];
    CHBString m_96;
    CHBString m_100;
    int m_104[2];
    CHBString m_112;
    CHBString m_116;
    int m_120;
    CHBString m_124;
    int m_128;
    CHBString m_132;
};

CSGSNavResponse::~CSGSNavResponse()
{
}
