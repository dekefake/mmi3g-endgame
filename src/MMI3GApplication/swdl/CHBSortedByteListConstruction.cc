/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN26CHBMOSTServiceEntryRefListC1Ev=0x08085978 _ZN12CChannelListD2Ev=0x0808588c _ZN17CHBSortedByteListD1Ev=0x080859e8 */

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CHBMOSTServiceEntryRefList : public CGPointerListBase {
public:
    CHBMOSTServiceEntryRefList();

    int m_12;
};

class CHBSortedByteList : public CChannelList {
public:
    ~CHBSortedByteList();
};

CHBMOSTServiceEntryRefList::CHBMOSTServiceEntryRefList()
{
    m_12 = 0;
}

CHBSortedByteList::~CHBSortedByteList()
{
}
