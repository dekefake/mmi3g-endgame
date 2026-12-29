/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN12CHBErrorDataD1Ev=0x08c7aa60 _ZN9CHBStringD1Ev=0x08077774 _ZN25CSGErrorMemoryCtrlRequestD1Ev=0x0902d574 */
#include "CHBString.h"

class CHBErrorData {
public:
    ~CHBErrorData();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSGErrorMemoryCtrlRequest {
public:
    ~CSGErrorMemoryCtrlRequest();

private:
    CTmcIdList m_0;
    int m_4[6];
    CHBString m_28;
    int m_32[4];
    CHBErrorData m_48;
    int m_52;
    CHBErrorData m_56;
    CTmcIdList m_60;
};

CSGErrorMemoryCtrlRequest::~CSGErrorMemoryCtrlRequest()
{
}
