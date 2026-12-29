/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CNavRingIdListC2Ei=0x08072908 _ZN16CHBComponentListC1Ei=0x08072938 _ZN13CHBHolderListC1Ei=0x08072958 */

class CNavRingIdList {
public:
    CNavRingIdList(int value);

    int m_0[3];
};

class CHBComponentList : public CNavRingIdList {
public:
    CHBComponentList(int value);

    int m_12;
};

class CHBHolderList : public CNavRingIdList {
public:
    CHBHolderList(int value);

    int m_12;
};

CHBComponentList::CHBComponentList(int value)
    : CNavRingIdList(value)
{
    m_12 = 0;
}

CHBHolderList::CHBHolderList(int value)
    : CNavRingIdList(value)
{
    m_12 = 0;
}
