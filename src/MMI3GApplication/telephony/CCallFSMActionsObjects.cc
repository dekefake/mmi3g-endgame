/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CCallFSMActions=0x097083ac _ZN19CCallFSMActionsBaseD2Ev=0x09221a08 _ZN15CCallFSMActionsD0Ev=0x0899ae70 _ZdlPv=0x0807e414 */

#pragma interface

class CCallFSMActionsBase {
public:
    virtual ~CCallFSMActionsBase();
};

class CCallFSMActions : public CCallFSMActionsBase {
public:
    virtual ~CCallFSMActions();
};

CCallFSMActions::~CCallFSMActions()
{
}
