/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CArcListBaseC2Ev=0x08e727d0 _ZN8CArcListC1ERKS_=0x08e7281c */

class CArcListBase {
public:
    CArcListBase();

    int m_0;
};

class CArcList : public CArcListBase {
public:
    CArcList(const CArcList &other);
};

CArcList::CArcList(const CArcList &other)
{
}
