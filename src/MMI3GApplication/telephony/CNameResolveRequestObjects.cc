/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV12CTelCallInfo=0x099366d8 _ZN9CHBStringD1Ev=0x08077774 _ZN12CTelCallInfoD0Ev=0x08f7ded8 _ZdlPv=0x0807e414 _ZTV19CNameResolveRequest=0x099366e8 _ZN23CNameResolveRequestDataD1Ev=0x08f7e21c _ZN19CNameResolveRequestD0Ev=0x08f7e278 */
#include "CHBString.h"

#pragma interface

class CNameResolveRequestData {
public:
    ~CNameResolveRequestData();

    int m_0;
};

class CNameResolveRequest {
public:
    virtual ~CNameResolveRequest();

    CNameResolveRequestData m_4;
};

class CTelCallInfo {
public:
    virtual ~CTelCallInfo();

    CHBString m_4;
    CHBString m_8;
};

CTelCallInfo::~CTelCallInfo()
{
}

CNameResolveRequest::~CNameResolveRequest()
{
}
