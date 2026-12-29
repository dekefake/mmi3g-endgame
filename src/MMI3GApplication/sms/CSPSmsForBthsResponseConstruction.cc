/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CSmsItemListD1Ev=0x0895dadc _ZN9CHBStringD1Ev=0x08077774 _ZN21CSPSmsForBthsResponseD1Ev=0x0895e5b4 _ZN12CSmsItemListC1Ev=0x0895dabc _ZN21CSPSmsForBthsResponseC1Ev=0x0895e658 */
#include "CHBString.h"

class CSmsItemList {
public:
    CSmsItemList();
    ~CSmsItemList();

    int m_0;
};

class CSPSmsForBthsResponse {
public:
    CSPSmsForBthsResponse();
    ~CSPSmsForBthsResponse();

private:
    int m_0[2];
    CHBString m_8;
    int m_12[4];
    CHBString m_28;
    CHBString m_32;
    CSmsItemList m_36;
};

CSPSmsForBthsResponse::~CSPSmsForBthsResponse()
{
}

CSPSmsForBthsResponse::CSPSmsForBthsResponse()
{
}
