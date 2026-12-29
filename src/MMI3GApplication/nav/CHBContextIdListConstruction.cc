/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CGTmcEventCodeListD2Ev=0x080624a4 _ZN16CHBContextIdListD1Ev=0x08dd8d54 */

class CGTmcEventCodeList {
public:
    ~CGTmcEventCodeList();

    int m_0;
};

class CHBContextIdList : public CGTmcEventCodeList {
public:
    ~CHBContextIdList();
};

CHBContextIdList::~CHBContextIdList()
{
}
