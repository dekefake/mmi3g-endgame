/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN15CDSIPointerListC1Ev=0x086f9b6c _ZN13CHBStringListD2Ev=0x0804d4b0 _ZN9CTextListD1Ev=0x086fb124 */

#include "CHBStringList.h"

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CDSIPointerList : public CGPointerListBase {
public:
    CDSIPointerList();

    int m_12;
};

class CTextList : public CHBStringList {
public:
    ~CTextList();
};

CDSIPointerList::CDSIPointerList()
{
    m_12 = 0;
}

CTextList::~CTextList()
{
}
