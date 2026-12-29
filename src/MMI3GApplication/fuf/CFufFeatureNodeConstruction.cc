/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CFufFeatureNode=0x0986e744 _ZN16CFeatureNodeBaseD2Ev=0x08e62be0 _ZN15CFufFeatureNodeD1Ev=0x08e72004 _ZN15CFufFeatureNodeD0Ev=0x08e72024 _ZdlPv=0x0807e414 _ZN15CFufFeatureNodeD2Ev=0x08e62ee8 */

#pragma interface

class CFeatureNodeBase {
public:
    virtual ~CFeatureNodeBase();
};

class CFufFeatureNode : public CFeatureNodeBase {
public:
    virtual ~CFufFeatureNode();
};

CFufFeatureNode::~CFufFeatureNode()
{
}
