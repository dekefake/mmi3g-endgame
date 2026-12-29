/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CCallFSMActionsBase=0x099e5a94 _ZN19CCallFSMActionsBaseD1Ev=0x09221a24 _ZN19CCallFSMActionsBaseD0Ev=0x09221a40 _ZdlPv=0x0807e414 */

#pragma interface

class CCallFSMActionsBase {
public:
    virtual ~CCallFSMActionsBase();

private:
    int m_4;
};

CCallFSMActionsBase::~CCallFSMActionsBase()
{
    m_4 = 0;
}
