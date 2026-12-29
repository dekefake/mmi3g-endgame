/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CBTPairingRequestC1Ev=0x09132eb8 _ZN9CHBStringD1Ev=0x08077774 _ZN17CBTPairingRequestD1Ev=0x09132f44 _ZN23CSPHBluetoothAttribute5D1Ev=0x09132fcc _ZN25CBTIncomingServiceRequestC1Ev=0x09132ff4 _ZN25CBTIncomingServiceRequestD1Ev=0x0913304c */
#include "CHBString.h"

class CBTIncomingServiceRequest {
public:
    CBTIncomingServiceRequest();
    ~CBTIncomingServiceRequest();

    CHBString m_0;
    CHBString m_4;
    int m_8;
};

class CBTPairingRequest {
public:
    CBTPairingRequest();
    ~CBTPairingRequest();

    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
};

class CSPHBluetoothAttribute5 {
public:
    ~CSPHBluetoothAttribute5();

    int m_0;
    CHBString m_4;
    CHBString m_8;
};

CBTPairingRequest::CBTPairingRequest()
    : m_0(0)
{
}

CBTPairingRequest::~CBTPairingRequest()
{
}

CSPHBluetoothAttribute5::~CSPHBluetoothAttribute5()
{
}

CBTIncomingServiceRequest::CBTIncomingServiceRequest()
{
    m_8 = 0;
}

CBTIncomingServiceRequest::~CBTIncomingServiceRequest()
{
}
