/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN11RequestDataD1Ev=0x090e7e60 _ZN35CSPHObexAuthenticationSARequestDataC1Ev=0x090e7e44 _ZN31CSPHObexAuthenticationSARequestC1Ev=0x090e7e8c */
#include "CHBString.h"

class CSPHObexAuthenticationSARequestData {
public:
    CSPHObexAuthenticationSARequestData();

    int m_0;
};

class CSPHObexAuthenticationSARequest {
public:
    CSPHObexAuthenticationSARequest();

    int m_0[2];
    CSPHObexAuthenticationSARequestData m_8;
};

class RequestData {
public:
    ~RequestData();

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

RequestData::~RequestData()
{
}

CSPHObexAuthenticationSARequest::CSPHObexAuthenticationSARequest()
{
}
