/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV16Browser7BaseBase=0x09934cf8 _ZN16Browser7BaseBaseD2Ev=0x08f77500 _ZTV12CSmsValidity=0x09934d08 _ZN13CSmsTimeStampC1Ev=0x08f7774c _ZN12CSmsValidityC1Ev=0x08f77578 _ZTV13CSmsTimeStamp=0x09934d34 _ZN9CDateTimeC1Ev=0x0832a81c _ZTV12CSmsUserText=0x09934ea8 _ZN12CSmsUserTextC1Ev=0x08f78e58 _ZN12CSmsUserTextC1ERK9CHBString=0x08f7905c */
#include "CHBString.h"

#pragma interface

class Browser7BaseBase {
public:
    virtual ~Browser7BaseBase();

    int m_4;
};

class CDateTime {
public:
    CDateTime();

    int m_0;
};

class CSmsTimeStamp {
public:
    CSmsTimeStamp();
    virtual ~CSmsTimeStamp();

    int m_4;
    CDateTime m_8;
    int m_12;
    signed char m_16;
};

class CSmsUserText {
public:
    CSmsUserText();
    CSmsUserText(const CHBString &string);
    virtual ~CSmsUserText();
    void setText(const CHBString &text) __asm__("FUN_08f78fc4");

    CHBString m_4;
    int m_8;
    int m_octets;
};

class CSmsValidity {
public:
    CSmsValidity();
    virtual ~CSmsValidity();

    int m_4;
    signed char m_8;
    char m_9[3];
    CSmsTimeStamp m_12;
};

Browser7BaseBase::~Browser7BaseBase()
{
    m_4 = 0;
}

CSmsValidity::CSmsValidity()
    : m_4(0), m_8(0)
{
}

CSmsTimeStamp::CSmsTimeStamp()
    : m_4(0), m_16(0)
{
}

CSmsUserText::CSmsUserText()
{
    m_8 = 0;
    m_octets = 0;
}

CSmsUserText::CSmsUserText(const CHBString &string)
{
    m_8 = 0;
    m_octets = 0;
    setText(string);
}
