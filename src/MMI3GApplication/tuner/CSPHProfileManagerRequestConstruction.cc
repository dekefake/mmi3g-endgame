/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN9CHBStringD1Ev=0x08077774 _ZN25CSPHProfileManagerRequestD1Ev=0x091a16fc */
#include "CHBString.h"

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSPHProfileManagerRequest {
public:
    ~CSPHProfileManagerRequest();

private:
    int m_0;
    CHBString m_4;
    CHBString m_8;
    CTmcIdList m_12;
};

CSPHProfileManagerRequest::~CSPHProfileManagerRequest()
{
}
