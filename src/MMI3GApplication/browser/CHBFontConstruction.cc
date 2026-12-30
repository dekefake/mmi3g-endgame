/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBFontC1Ev=0x083be378 _ZN13CHBStringListC1Ev=0x080642b0 _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN10CTmcIdListC2Ev=0x08073e7c _ZN10CTmcIdListD2Ev=0x0804d504 _ZN13CHBFontFamilyC1Ev=0x083be440 _ZN13CHBFontFamilyD1Ev=0x083be418 */
#include "CHBString.h"
#include "CHBStringList.h"

class CHBFont {
public:
    CHBFont();

    int m_0[2];
    CHBString m_8;
};

class CTmcIdList {
public:
    CTmcIdList();
    ~CTmcIdList();

    int m_0[4];
};

class CHBFontFamily : public CTmcIdList {
public:
    CHBFontFamily();
    ~CHBFontFamily();

    CHBStringList m_16;
};

CHBFont::CHBFont()
{
}

CHBFontFamily::CHBFontFamily()
{
}

CHBFontFamily::~CHBFontFamily()
{
}
