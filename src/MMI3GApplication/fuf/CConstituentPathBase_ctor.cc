/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CConstituentPathBaseC1ERK10SFufBranchii=0x08e62c90 _ZN20CConstituentPathBaseC1ERK8SFufRootii=0x08e61c98 _ZN24CConstituentIteratorBaseC2Ei=0x08e62298 _ZN8CArcListC1ERKS_=0x08e7281c _ZTV20CConstituentPathBase=0x0986da74 */
#pragma interface

class CArcList {
public:
    CArcList(const CArcList &other);

    int m_0[4];
};

class CConstituentIteratorBase {
public:
    CConstituentIteratorBase(int direction);
    virtual void vf00();

    int m_4[13];
};

struct SFufRoot {
    int m_0[3];
    const CArcList *m_arcs;
};

struct SFufBranch {
    int m_0[3];
    const CArcList *m_arcs;
};

class CConstituentPathBase : public CConstituentIteratorBase {
public:
    CConstituentPathBase(const SFufRoot &root, int node, int direction);
    CConstituentPathBase(const SFufBranch &branch, int node, int direction);

private:
    CArcList m_arcs;
    int m_node;
};

CConstituentPathBase::CConstituentPathBase(const SFufRoot &root, int node, int direction)
    : CConstituentIteratorBase(direction), m_arcs(*root.m_arcs), m_node(node)
{
}

CConstituentPathBase::CConstituentPathBase(const SFufBranch &branch, int node, int direction)
    : CConstituentIteratorBase(direction), m_arcs(*branch.m_arcs), m_node(node)
{
}
