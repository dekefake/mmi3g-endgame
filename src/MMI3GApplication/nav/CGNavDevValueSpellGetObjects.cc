/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN24CNavDevValueSpellGetDataD1Ev=0x08da37c8 _ZTV21CGNavDevValueSpellGet=0x0984d304 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN24CNavDevValueSpellGetDataC1Ev=0x08da37b0 _ZN21CGNavDevValueSpellGetC1Ev=0x08da3c18 */
#include "CHBString.h"

#pragma interface

class CNavLocation {
public:
    CNavLocation();

    int m_0;
};

class CNavDevValueSpellGetData {
public:
    CNavDevValueSpellGetData();
    ~CNavDevValueSpellGetData();

    CHBString m_0;
    CHBString m_4;
};

class CGNavDevValueSpellGet {
public:
    CGNavDevValueSpellGet();
    virtual ~CGNavDevValueSpellGet();

    int m_4;
    int m_8;
    CNavLocation m_12;
    int m_16[7];
    int m_44;
    CNavDevValueSpellGetData m_48;
    int m_56;
    int m_60;
    int m_64;
};

CNavDevValueSpellGetData::~CNavDevValueSpellGetData()
{
}

CGNavDevValueSpellGet::CGNavDevValueSpellGet()
    : m_4(0), m_8(0), m_44(0), m_60(0), m_64(0)
{
}
