/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CtemicscpSACRequestC1Ev=0x089ef32c _ZN20CtemicscpSACResponseC1Ev=0x089eeed0 */
#include "CHBString.h"

class CtemicscpSACResponse {
public:
    CtemicscpSACResponse();

private:
    CHBString m_0;
    int m_4[2];
    CHBString m_12;
};

CtemicscpSACResponse::CtemicscpSACResponse()
{
}

class CtemicscpSACRequest {
public:
    CtemicscpSACRequest();

private:
    CHBString m_0;
    CHBString m_4;
};

CtemicscpSACRequest::CtemicscpSACRequest()
{
}
