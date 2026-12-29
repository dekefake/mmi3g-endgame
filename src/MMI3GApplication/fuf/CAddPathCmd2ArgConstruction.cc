/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CFufConstituentPath=0x0986efd0 _ZN23CFufConstituentPathBaseC2Ev=0x08e61c98 _ZN19CFufConstituentPathC1Ev=0x08e62cd4 _ZTV21CEnterSubgraphCmdEdge=0x0986db80 _ZN20CPatternPathListBaseC2Ev=0x08e62d18 _ZN21CEnterSubgraphCmdEdgeC1Ei=0x08e62d3c _ZTV21CEnterSubgraphCmdPath=0x0986db28 _ZN21CEnterSubgraphCmdPathC1Ei=0x08e62d68 _ZTV15CAddPathCmd2Arg=0x0986dca8 _ZN15CAddPathCmd2ArgC1Eii=0x08e62e60 _ZTV15CFufFeatureNode=0x0986e744 _ZN16CFeatureNodeBaseC2Ev=0x08e62ea0 _ZN15CFufFeatureNodeC1Ev=0x08e62ec4 _ZTV17CLeaveSubgraphCmd=0x0986dadc _ZN17CLeaveSubgraphCmdC1Ev=0x08e62fcc */

#pragma interface

class CPatternPathListBase {
public:
    CPatternPathListBase();
    virtual ~CPatternPathListBase();
};

class CAddPathCmd2ArgData {
public:
    void init(int value) __asm__("FUN_08e62e0c");

    int m_0;
};

class CAddPathCmd2Arg : public CPatternPathListBase {
public:
    CAddPathCmd2Arg(int value1, int value2);
    virtual ~CAddPathCmd2Arg();

    int m_4;
    CAddPathCmd2ArgData m_8;
};

class CEnterSubgraphCmdEdge : public CPatternPathListBase {
public:
    CEnterSubgraphCmdEdge(int value);
    virtual ~CEnterSubgraphCmdEdge();

    int m_4;
};

class CEnterSubgraphCmdPath : public CPatternPathListBase {
public:
    CEnterSubgraphCmdPath(int value);
    virtual ~CEnterSubgraphCmdPath();

    int m_4;
};

class CFeatureNodeBase {
public:
    CFeatureNodeBase();
    virtual ~CFeatureNodeBase();
};

class CFufConstituentPathBase {
public:
    CFufConstituentPathBase();
    virtual ~CFufConstituentPathBase();
};

class CFufConstituentPath : public CFufConstituentPathBase {
public:
    CFufConstituentPath();
    virtual ~CFufConstituentPath();
};

class CFufFeatureNode : public CFeatureNodeBase {
public:
    CFufFeatureNode();
    virtual ~CFufFeatureNode();
};

class CLeaveSubgraphCmd : public CPatternPathListBase {
public:
    CLeaveSubgraphCmd();
    virtual ~CLeaveSubgraphCmd();
};

CFufConstituentPath::CFufConstituentPath()
{
}

CEnterSubgraphCmdEdge::CEnterSubgraphCmdEdge(int value)
{
    m_4 = value;
}

CEnterSubgraphCmdPath::CEnterSubgraphCmdPath(int value)
{
    m_4 = value;
}

CAddPathCmd2Arg::CAddPathCmd2Arg(int value1, int value2)
{
    m_4 = value1;
    m_8.init(value2);
}

CFufFeatureNode::CFufFeatureNode()
{
}

CLeaveSubgraphCmd::CLeaveSubgraphCmd()
{
}
