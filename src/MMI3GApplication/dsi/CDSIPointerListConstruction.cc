/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN15CDSIPointerListC1Ev=0x086f9b6c _ZN13CHBStringListD2Ev=0x0804d4b0 _ZN9CTextListD1Ev=0x086fb124 */

#include "CHBStringList.h"
#include "CGPointerListBase.h"

class CDSIPointerList : public CGPointerListBase {
public:
    CDSIPointerList();
};

class CTextList : public CHBStringList {
public:
    ~CTextList();
};

CDSIPointerList::CDSIPointerList()
{
    m_default = 0;
}

CTextList::~CTextList()
{
}
