/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CGGlobeListener=0x09a275cc _ZN15CGGlobeListenerD2Ev=0x093c54f8 _ZTV14CG3DVertexNode=0x09a27630 _ZN14CG3DVertexNodeC2Ev=0x093c5a10 _ZN14CG3DVertexNodeD2Ev=0x093c5a2c _ZTV17CG3DPrimitiveNode=0x09a27610 _ZN17CG3DPrimitiveNodeC2Ev=0x093c5ab8 _ZN17CG3DPrimitiveNodeD2Ev=0x093c5ad4 _ZTV17CGGRGraphicsState=0x09a27640 _ZN20CGRGraphicsStateBaseC2Ev=0x093c5870 _ZN17CGGRGraphicsStateC1Ev=0x093c5e20 _ZN18CG3DPrimitiveRangeC1Ev=0x093c5e50 _ZN19CGGlobeBufferedRectD1Ev=0x093c76e4 */

#pragma interface

class CG3DPrimitiveNode {
public:
    CG3DPrimitiveNode();
    virtual ~CG3DPrimitiveNode();

    int m_4;
};

class CG3DPrimitiveRange {
public:
    CG3DPrimitiveRange();

    int m_0;
    int m_4;
    int m_8;
};

class CG3DVertexNode {
public:
    CG3DVertexNode();
    virtual ~CG3DVertexNode();

    int m_next;
};

class CGRGraphicsStateBase {
public:
    CGRGraphicsStateBase();
    virtual ~CGRGraphicsStateBase();

    int m_4[3];
};

class CGGRGraphicsState : public CGRGraphicsStateBase {
public:
    CGGRGraphicsState();
    virtual ~CGGRGraphicsState();

    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

class CGGlobeBufferedRect {
public:
    ~CGGlobeBufferedRect();
};

class CGGlobeListener {
public:
    virtual ~CGGlobeListener();
};

CGGlobeListener::~CGGlobeListener()
{
}

CG3DVertexNode::CG3DVertexNode()
{
    m_next = 0;
}

CG3DVertexNode::~CG3DVertexNode()
{
    m_next = 0;
}

CG3DPrimitiveNode::CG3DPrimitiveNode()
{
    m_4 = 0;
}

CG3DPrimitiveNode::~CG3DPrimitiveNode()
{
    m_4 = 0;
}

CGGRGraphicsState::CGGRGraphicsState()
{
    m_16 = 0;
    m_20 = 0;
    m_28 = 0;
    m_24 = 0;
}

CG3DPrimitiveRange::CG3DPrimitiveRange()
{
    m_0 = 4;
    m_4 = 0;
    m_8 = 0;
}

CGGlobeBufferedRect::~CGGlobeBufferedRect()
{
}
