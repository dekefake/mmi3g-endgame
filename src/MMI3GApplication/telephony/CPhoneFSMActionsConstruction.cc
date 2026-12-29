/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CPhoneFSMActions=0x09706004 _ZN9SCallListD1Ev=0x08732260 _ZN8CallInfoD1Ev=0x08f7c3f8 _ZN20CPhoneFSMActionsBaseD2Ev=0x0921a720 _ZN16CPhoneFSMActionsD0Ev=0x0899896c _ZdlPv=0x0807e414 */

#pragma interface

class CPhoneFSMActionsBase {
public:
    virtual ~CPhoneFSMActionsBase();

    int m_4[2];
};

class SCallList {
public:
    ~SCallList();

    int m_0;
};

class CallInfo {
public:
    ~CallInfo();

    int m_0;
};

class CPhoneFSMActions : public CPhoneFSMActionsBase {
public:
    virtual ~CPhoneFSMActions();

private:
    CallInfo m_12;
    int m_16[39];
    SCallList m_172;
};

CPhoneFSMActions::~CPhoneFSMActions()
{
}
