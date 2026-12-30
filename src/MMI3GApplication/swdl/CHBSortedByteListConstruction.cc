/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN26CHBMOSTServiceEntryRefListC1Ev=0x08085978 _ZN11CHBByteListD2Ev=0x0808588c _ZN17CHBSortedByteListD1Ev=0x080859e8 */

#include "CHBByteList.h"
#include "CGPointerListBase.h"

class CHBMOSTServiceEntryRefList : public CGPointerListBase {
public:
    CHBMOSTServiceEntryRefList();
};

class CHBSortedByteList : public CHBByteList {
public:
    ~CHBSortedByteList();
};

CHBMOSTServiceEntryRefList::CHBMOSTServiceEntryRefList()
{
    m_default = 0;
}

CHBSortedByteList::~CHBSortedByteList()
{
}
