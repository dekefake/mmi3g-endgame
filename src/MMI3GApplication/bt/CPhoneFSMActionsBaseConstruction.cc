/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CPhoneFSMActionsBase=0x099e440c _ZN20CPhoneFSMActionsBaseC2Ev=0x0921a704 */

#pragma interface

class CPhoneFSMActionsBase {
public:
    CPhoneFSMActionsBase();
    virtual ~CPhoneFSMActionsBase();

private:
    int m_4;
};

CPhoneFSMActionsBase::CPhoneFSMActionsBase()
{
    m_4 = 0;
}
