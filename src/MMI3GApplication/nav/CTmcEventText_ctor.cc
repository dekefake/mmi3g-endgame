/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CTmcCodeListC1Ev=0x085b0150 _ZN13CTmcEventTextC1Eiiii=0x085b0260 _ZN7CHBListI9CHBStringEC1Ev=0x080642b0 _ZN9CHBStringD1Ev=0x08077774 _ZTV13CTmcEventText=0x0957c010 _ZdaPv=0x0807e79c */
#pragma interface

class CTmcCodeList {
public:
    CTmcCodeList();

    int m_0[4];
};

#include "CHBList.h"
#include "CHBString.h"

template <> CHBList<CHBString>::CHBList();

class CTmcEventText {
public:
    virtual void vf00();
    CTmcEventText(int a, int b, int c, int d);
    int priority() const __asm__("FUN_085b0130");

private:
    CHBList<CHBString> m_texts;
    CTmcCodeList m_codes;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

CTmcEventText::CTmcEventText(int a, int b, int c, int d) : m_36(0), m_40(a), m_44(b), m_48(c), m_52(d)
{
}

int CTmcEventText::priority() const
{
    return m_52;
}
