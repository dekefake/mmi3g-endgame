/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CConstituentPathBaseC1ERK11SFufObject2iP15CFufNodeContext=0x08e62c90 _ZN20CConstituentPathBaseC1ERK11SFufObject1iP15CFufNodeContext=0x08e61c98 _ZN16CConstituentNodeC2EP15CFufNodeContext=0x08e62298 _ZN8CArcListC1ERKS_=0x08e7281c _ZTV20CConstituentPathBase=0x0986da74 */
#pragma interface

class CFufNodeContext;

class CArcList {
public:
    CArcList(const CArcList &other);

    int m_0[4];
};

class CConstituentNode {
public:
    CConstituentNode(CFufNodeContext *context);
    virtual void vf00();

    int m_4[13];
};

struct SFufObject1 {
    int m_0[3];
    const CArcList *m_arcs;
};

struct SFufObject2 {
    int m_0[3];
    const CArcList *m_arcs;
};

class CConstituentPathBase : public CConstituentNode {
public:
    CConstituentPathBase(const SFufObject1 &a, int node, CFufNodeContext *context);
    CConstituentPathBase(const SFufObject2 &a, int node, CFufNodeContext *context);

private:
    CArcList m_arcs;
    int m_node;
};

CConstituentPathBase::CConstituentPathBase(const SFufObject1 &a, int node, CFufNodeContext *context)
    : CConstituentNode(context), m_arcs(*a.m_arcs), m_node(node)
{
}

CConstituentPathBase::CConstituentPathBase(const SFufObject2 &a, int node, CFufNodeContext *context)
    : CConstituentNode(context), m_arcs(*a.m_arcs), m_node(node)
{
}
