/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CHBErrorDataD1Ev=0x08c7aa60 _ZN9CHBStringD1Ev=0x08077774 _ZN10CTmcIdListD2Ev=0x0804d504 _ZN24CSGErrorMemoryAppRequestD1Ev=0x0902b104 */
#include "CHBString.h"

class CHBErrorData {
public:
    ~CHBErrorData();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0[4];
};

class CSGErrorMemoryAppRequest : public CTmcIdList {
public:
    ~CSGErrorMemoryAppRequest();

private:
    CHBString m_16;
    int m_20[2];
    CHBErrorData m_28;
};

CSGErrorMemoryAppRequest::~CSGErrorMemoryAppRequest()
{
}
