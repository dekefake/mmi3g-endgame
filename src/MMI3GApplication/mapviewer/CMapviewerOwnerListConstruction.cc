/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CMapviewerOwnerList=0x0955b59c _ZN23CMapviewerOwnerListBaseC2Ev=0x0808d7c0 _ZN19CMapviewerOwnerListC1Ev=0x08556b84 */

#pragma interface

class CMapviewerOwnerListBase {
public:
    CMapviewerOwnerListBase();
    virtual ~CMapviewerOwnerListBase();
};

class CMapviewerOwnerList : public CMapviewerOwnerListBase {
public:
    CMapviewerOwnerList();
    virtual ~CMapviewerOwnerList();
};

CMapviewerOwnerList::CMapviewerOwnerList()
{
}
