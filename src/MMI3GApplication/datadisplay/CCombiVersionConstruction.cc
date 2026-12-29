/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN13CCombiVersionD1Ev=0x09171050 _ZN15CDDVisibilitiesC1Ev=0x0917112c */
#include "CHBString.h"

class CCombiVersion {
public:
    ~CCombiVersion();

    int m_0[2];
    CHBString m_8;
};

class CDDVisibilities {
public:
    CDDVisibilities();

    int m_0;
    int m_4;
};

CCombiVersion::~CCombiVersion()
{
}

CDDVisibilities::CDDVisibilities()
{
    m_0 = 0;
    m_4 = 0;
}
