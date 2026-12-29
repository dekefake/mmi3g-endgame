/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CGGlobeListener=0x09a275cc _ZN15CGGlobeListenerD1Ev=0x093c5510 _ZN15CGGlobeListenerD0Ev=0x093c5528 _ZdlPv=0x0807e414 _ZTV20CGRGraphicsStateBase=0x09a275e4 _ZN20CGRGraphicsStateBaseD1Ev=0x093c5954 _ZN20CGRGraphicsStateBaseD0Ev=0x093c5928 _ZN20CGRGraphicsStateBaseD2Ev=0x093c5974 _ZTV14CG3DVertexNode=0x09a27630 _ZN14CG3DVertexNodeD1Ev=0x093c5da8 _ZN14CG3DVertexNodeD0Ev=0x093c5dc4 _ZTV17CG3DPrimitiveNode=0x09a27610 _ZN17CG3DPrimitiveNodeD1Ev=0x093c5de4 _ZN17CG3DPrimitiveNodeD0Ev=0x093c5e00 _ZTV17CGGRGraphicsState=0x09a27640 _ZN17CGGRGraphicsStateD1Ev=0x093c60d0 _ZN17CGGRGraphicsStateD0Ev=0x093c6098 _ZTV21CGPolygonVertexObject=0x09a276d4 _ZN21CGPolygonVertexObjectD1Ev=0x093c7738 _ZN21CGPolygonVertexObjectD0Ev=0x093c7750 _ZN21CGPolygonVertexObjectD2Ev=0x093c7720 _ZTV22CGPolygonVertexObject2=0x09a27700 _ZN22CGPolygonVertexObject2D1Ev=0x093c77d0 _ZN22CGPolygonVertexObject2D0Ev=0x093c77e8 _ZN22CGPolygonVertexObject2D2Ev=0x093c77b8 */

#pragma interface

class CG3DPrimitiveNode {
public:
    virtual ~CG3DPrimitiveNode();

    int m_4;
};

class CG3DVertexNode {
public:
    virtual ~CG3DVertexNode();

    int m_next;
};

class CGRGraphicsStateBase {
public:
    virtual ~CGRGraphicsStateBase();
    void clear() __asm__("FUN_093c58e0");
};

class CGGRGraphicsState : public CGRGraphicsStateBase {
public:
    virtual ~CGGRGraphicsState();
    void release() __asm__("FUN_093c5eb0");
};

class CGGlobeListener {
public:
    virtual ~CGGlobeListener();
};

class CGPolygonVertexObject {
public:
    virtual ~CGPolygonVertexObject();
};

class CGPolygonVertexObject2 {
public:
    virtual ~CGPolygonVertexObject2();
};

CGGlobeListener::~CGGlobeListener()
{
}

CGRGraphicsStateBase::~CGRGraphicsStateBase()
{
    clear();
}

CG3DVertexNode::~CG3DVertexNode()
{
    m_next = 0;
}

CG3DPrimitiveNode::~CG3DPrimitiveNode()
{
    m_4 = 0;
}

CGGRGraphicsState::~CGGRGraphicsState()
{
    release();
}

CGPolygonVertexObject::~CGPolygonVertexObject()
{
}

CGPolygonVertexObject2::~CGPolygonVertexObject2()
{
}
