/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11SDialUpModeC1Ev=0x08f7baec _ZN9CHBStringD1Ev=0x08077774 _ZN12CGPRSContextD1Ev=0x08f7bc84 _ZN9COpItemb5D1Ev=0x08f7bfd8 _ZN15CTelNameVersionD1Ev=0x08f7c0d0 _ZN17CTelPhoneFeaturesC1Ev=0x08f7c134 */
#include "CHBString.h"

class CGPRSContext {
public:
    ~CGPRSContext();

    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
};

class COpItemb5 {
public:
    ~COpItemb5();

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

class CTelNameVersion {
public:
    ~CTelNameVersion();

    CHBString m_0;
    CHBString m_4;
};

class CTelPhoneFeatures {
public:
    CTelPhoneFeatures();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class SDialUpMode {
public:
    SDialUpMode();

    int m_0;
    int m_4;
};

SDialUpMode::SDialUpMode()
{
    m_0 = 0;
    m_4 = 0;
}

CGPRSContext::~CGPRSContext()
{
}

COpItemb5::~COpItemb5()
{
}

CTelNameVersion::~CTelNameVersion()
{
}

CTelPhoneFeatures::CTelPhoneFeatures()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
}
