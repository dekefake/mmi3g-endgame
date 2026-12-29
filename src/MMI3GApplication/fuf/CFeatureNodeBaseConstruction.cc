/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CSubgraphCmd=0x0986ddc8 _ZN10CFufObjectD2Ev=0x08084bf8 _ZN12CSubgraphCmdD2Ev=0x08e62cf8 _ZTV16CFeatureNodeBase=0x0986e5a4 _ZN10CFufObjectC2Ev=0x08084be0 _ZN16CFeatureNodeBaseC2Ev=0x08e62ea0 */

#pragma interface

class CFufObject {
public:
    CFufObject();
    virtual ~CFufObject();
};

class CFeatureNodeBase : public CFufObject {
public:
    CFeatureNodeBase();
    virtual ~CFeatureNodeBase();
};

class CSubgraphCmd : public CFufObject {
public:
    virtual ~CSubgraphCmd();
};

CSubgraphCmd::~CSubgraphCmd()
{
}

CFeatureNodeBase::CFeatureNodeBase()
{
}
