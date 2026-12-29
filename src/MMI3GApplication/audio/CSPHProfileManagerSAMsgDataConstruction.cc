/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN9CHBStringD1Ev=0x08077774 _ZN27CSPHProfileManagerSAMsgDataD1Ev=0x090f0b1c */
#include "CHBString.h"

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSPHProfileManagerSAMsgData {
public:
    ~CSPHProfileManagerSAMsgData();

private:
    int m_0[5];
    CHBString m_20;
    int m_24;
    CHBString m_28;
    CTmcIdList m_32;
};

CSPHProfileManagerSAMsgData::~CSPHProfileManagerSAMsgData()
{
}
