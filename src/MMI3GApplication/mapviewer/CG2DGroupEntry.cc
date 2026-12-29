/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CG2DGroupEntryD1Ev=0x09308100 _ZN7CHBListIP22CGGRImageInstanceGroupED1Ev=0x0930731c */

class CGGRImageInstanceGroup;

template <class T> class CHBList {
public:
    ~CHBList();
};

class CG2DGroupEntry {
public:
    ~CG2DGroupEntry();

private:
    int m_pad0;
    CHBList<CGGRImageInstanceGroup*> m_list;
};

CG2DGroupEntry::~CG2DGroupEntry()
{
}
