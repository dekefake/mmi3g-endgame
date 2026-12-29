/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBFontC1Ev=0x083be378 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN10CTmcIdListD2Ev=0x0804d504 _ZN13CHBFontFamilyD1Ev=0x083be418 */
#include "CHBString.h"

class CHBFont {
public:
    CHBFont();

    int m_0[2];
    CHBString m_8;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0[4];
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CHBFontFamily : public CTmcIdList {
public:
    ~CHBFontFamily();

    CHBSqlStringList m_16;
};

CHBFont::CHBFont()
{
}

CHBFontFamily::~CHBFontFamily()
{
}
