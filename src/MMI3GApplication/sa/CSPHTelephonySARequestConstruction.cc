/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN16SCallBarringListD1Ev=0x08732aa0 _ZN16SCallForwardListD1Ev=0x087328e8 _ZN26CSPHTelephonySARequestDataD1Ev=0x0910ce1c _ZN27CSPHTelephonySARequestData2D1Ev=0x0910cddc _ZN22CSPHTelephonySARequestD1Ev=0x0910fd30 */
#include "CHBString.h"

class SCallBarringList {
public:
    ~SCallBarringList();

    int m_0;
};

class SCallForwardList {
public:
    ~SCallForwardList();

    int m_0;
};

class CSPHTelephonySARequestData {
public:
    ~CSPHTelephonySARequestData();

    int m_0;
};

class CSPHTelephonySARequestData2 {
public:
    ~CSPHTelephonySARequestData2();

    int m_0;
};

class CSPHTelephonySARequest {
public:
    ~CSPHTelephonySARequest();

private:
    int m_0[2];
    CHBString m_8;
    int m_12[2];
    CHBString m_20;
    int m_24[6];
    CHBString m_48;
    CSPHTelephonySARequestData2 m_52;
    int m_56[2];
    CSPHTelephonySARequestData m_64;
    int m_68[6];
    SCallForwardList m_92;
    int m_96[6];
    SCallBarringList m_120;
    int m_124[9];
    CHBString m_160;
};

CSPHTelephonySARequest::~CSPHTelephonySARequest()
{
}
