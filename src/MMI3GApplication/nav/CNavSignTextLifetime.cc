/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV12CNavSignText=0x0948a880 _ZN16CNavSignTextDataD1Ev=0x0816454c _ZN12CNavSignTextD0Ev=0x08336cf0 _ZdlPv=0x0807e414 _ZTV13CNavSignTexts=0x0948a890 _ZN9CHBStringD1Ev=0x08077774 _ZN17CNavSignTextsDataD1Ev=0x08336d80 _ZN13CNavSignTextsD0Ev=0x08336ddc */
#include "CHBString.h"

#pragma interface

class CNavSignTextData {
public:
    ~CNavSignTextData();

    int m_0;
};

class CNavSignText {
public:
    virtual ~CNavSignText();

    CNavSignTextData m_4;
};

class CNavSignTextsData {
public:
    ~CNavSignTextsData();

    int m_0;
};

class CNavSignTexts {
public:
    virtual ~CNavSignTexts();

    CNavSignTextsData m_4;
    int m_8[9];
    CHBString m_44;
    CHBString m_48;
};

CNavSignText::~CNavSignText()
{
}

CNavSignTexts::~CNavSignTexts()
{
}
