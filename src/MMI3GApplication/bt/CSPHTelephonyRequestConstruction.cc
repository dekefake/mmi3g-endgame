/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN16SCallBarringListD1Ev=0x08732aa0 _ZN16SCallForwardListD1Ev=0x087328e8 _ZN20CSPHTelephonyRequestD1Ev=0x08735a6c */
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

class CSPHTelephonyRequest {
public:
    ~CSPHTelephonyRequest();

private:
    CHBString m_0;
    int m_4;
    CHBString m_8;
    int m_12[6];
    CHBString m_36;
    int m_40;
    CHBString m_44;
    CHBString m_48;
    int m_52[3];
    SCallForwardList m_64;
    int m_68[6];
    SCallBarringList m_92;
    int m_96[8];
    CHBString m_128;
};

CSPHTelephonyRequest::~CSPHTelephonyRequest()
{
}
