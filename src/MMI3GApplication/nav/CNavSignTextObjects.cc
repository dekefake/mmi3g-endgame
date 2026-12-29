/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV12CNavSignText=0x0948a880 _ZN16CNavSignTextDataC1Ev=0x08336a2c _ZN12CNavSignTextC1Ev=0x08336d40 _ZTV13CNavSignTexts=0x0948a890 _ZN17CRoadInfoListDataC1Ev=0x08336d60 _ZN13CNavSignTextsC1Ev=0x08336e5c */
#include "CHBString.h"

#pragma interface

class CNavSignTextData {
public:
    CNavSignTextData();

    int m_0;
};

class CNavSignText {
public:
    CNavSignText();
    virtual ~CNavSignText();

    CNavSignTextData m_4;
};

class CRoadInfoListData {
public:
    CRoadInfoListData();

    int m_0;
};

class CNavSignTexts {
public:
    CNavSignTexts();
    virtual ~CNavSignTexts();

    CRoadInfoListData m_4;
    int m_8[9];
    CHBString m_44;
    CHBString m_48;
};

CNavSignText::CNavSignText()
{
}

CNavSignTexts::CNavSignTexts()
{
}
