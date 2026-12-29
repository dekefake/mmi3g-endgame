/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN13CProgressInfoD1Ev=0x087307c8 _ZN19CTelCallInformationD1Ev=0x08732218 _ZN16CNetworkProviderD1Ev=0x08732350 _ZN16CNetworkProviderC1Ev=0x0907bb04 */
#include "CHBString.h"

class CNetworkProvider {
public:
    CNetworkProvider();
    ~CNetworkProvider();

    CHBString m_0;
    CHBString m_4;
    int m_8;
};

class CProgressInfo {
public:
    ~CProgressInfo();

    int m_0;
    CHBString m_4;
};

class CTelCallInformation {
public:
    ~CTelCallInformation();

    int m_0[3];
    CHBString m_12;
    CHBString m_16;
};

CProgressInfo::~CProgressInfo()
{
}

CTelCallInformation::~CTelCallInformation()
{
}

CNetworkProvider::~CNetworkProvider()
{
}

CNetworkProvider::CNetworkProvider()
{
    m_8 = 0;
}
