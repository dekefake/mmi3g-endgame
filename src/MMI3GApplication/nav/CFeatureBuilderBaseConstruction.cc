/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CSetElementsBase=0x0986e804 _ZN10CFufObjectC2Ev=0x08084be0 _ZN16CSetElementsBaseC1Ev=0x08e5c11c _ZTV23CFeatureBuilderBaseBase=0x0986e090 _ZN10CGraphNodeC2Ev=0x08e6f9b8 _ZN23CFeatureBuilderBaseBaseC1Ev=0x08e5d9b8 */

#pragma interface

class CGraphNode {
public:
    CGraphNode();
    virtual ~CGraphNode();
};

class CFeatureBuilderBaseBase : public CGraphNode {
public:
    CFeatureBuilderBaseBase();
    virtual ~CFeatureBuilderBaseBase();
};

class CFufObject {
public:
    CFufObject();
    virtual ~CFufObject();
};

class CSetElementsBase : public CFufObject {
public:
    CSetElementsBase();
    virtual ~CSetElementsBase();
};

CSetElementsBase::CSetElementsBase()
{
}

CFeatureBuilderBaseBase::CFeatureBuilderBaseBase()
{
}
