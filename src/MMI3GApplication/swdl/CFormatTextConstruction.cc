/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV11CFormatText=0x098015bc _ZN12CHBParameterC2Ev=0x0809e198 _ZN11CFormatTextC1Eiic=0x08c56f64 */
#include "CHBString.h"

#pragma interface

class CHBParameter {
public:
    CHBParameter();
    virtual ~CHBParameter();

    int m_4[2];
};

class CFormatText : public CHBParameter {
public:
    CFormatText(int value1, int value2, char value3);
    virtual ~CFormatText();

private:
    CHBString m_12;
    CHBString m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    signed char m_44;
};

CFormatText::CFormatText(int value1, int value2, char value3)
{
    m_36 = value1;
    m_40 = value2;
    m_20 = 255;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
    m_44 = value3;
}
