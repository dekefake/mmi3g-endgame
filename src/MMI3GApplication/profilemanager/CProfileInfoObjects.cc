/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN9CHBStringD1Ev=0x08077774 _ZN12CProfileInfoD1Ev=0x08894b5c */
#include "CHBString.h"

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CProfileInfo {
public:
    ~CProfileInfo();

private:
    int m_0;
    CHBString m_4;
    CHBString m_8;
    CTmcIdList m_12;
};

CProfileInfo::~CProfileInfo()
{
}
