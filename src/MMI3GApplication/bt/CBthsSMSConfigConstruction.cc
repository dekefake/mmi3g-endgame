/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN9CHBStringD1Ev=0x08077774 _ZN14CBthsSMSConfigD1Ev=0x08830364 */
#include "CHBString.h"

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CBthsSMSConfig {
public:
    ~CBthsSMSConfig();

private:
    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CTmcIdList m_36;
    int m_40[3];
    CHBSqlStringList m_52;
    int m_56[3];
    CTmcIdList m_68;
};

CBthsSMSConfig::~CBthsSMSConfig()
{
}
