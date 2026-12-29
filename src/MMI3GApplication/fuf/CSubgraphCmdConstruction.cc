/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CSubgraphCmd=0x0986ddc8 _ZN10CFufObjectD2Ev=0x08084bf8 _ZN12CSubgraphCmdD1Ev=0x08e6540c _ZN12CSubgraphCmdD0Ev=0x08e6542c _ZdlPv=0x0807e414 */

#pragma interface

class CFufObject {
public:
    virtual ~CFufObject();
};

class CSubgraphCmd : public CFufObject {
public:
    virtual ~CSubgraphCmd();
};

CSubgraphCmd::~CSubgraphCmd()
{
}
