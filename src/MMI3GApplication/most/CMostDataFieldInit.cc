/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CtemicscpSACResponseC1Ev=0x089eeed0 _ZN19CtemicscpSACRequestC1Ev=0x089ef32c */
#include "CHBString.h"

class CtemicscpSACResponse {
public:
    CtemicscpSACResponse();

private:
    CHBString m_0;
    int m_pad0[2];
    CHBString m_12;
};

class CtemicscpSACRequest {
public:
    CtemicscpSACRequest();

private:
    CHBString m_0;
    CHBString m_4;
};

CtemicscpSACResponse::CtemicscpSACResponse()
{
}

CtemicscpSACRequest::CtemicscpSACRequest()
{
}
