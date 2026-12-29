/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CAddressbookTaskBase=0x09682b88 _ZN18CAddressbookActionD2Ev=0x08879dc4 _ZN20CAddressbookTaskBaseD1Ev=0x08879e70 _ZN20CAddressbookTaskBaseD0Ev=0x08879e90 _ZdlPv=0x0807e414 */

#pragma interface

class CAddressbookAction {
public:
    virtual ~CAddressbookAction();
};

class CAddressbookTaskBase : public CAddressbookAction {
public:
    virtual ~CAddressbookTaskBase();
};

CAddressbookTaskBase::~CAddressbookTaskBase()
{
}
