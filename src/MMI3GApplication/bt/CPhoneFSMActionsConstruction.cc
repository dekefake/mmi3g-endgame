/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CPhoneFSMActions=0x09706004 _ZN20CPhoneFSMActionsBaseC2Ev=0x0921a704 _ZN10CCallLsObjC1Ev=0x08f7c480 _ZN7CFieldGC1Ev=0x08732240 _ZN16CPhoneFSMActionsC1EP18CTelephonyPresCtrl=0x08995bac */

#pragma interface

class CTelephonyPresCtrl;

class CCallLsObj {
public:
    CCallLsObj();

    int m_0;
};

class CFieldG {
public:
    CFieldG();

    int m_0;
};

class CPhoneFSMActionsBase {
public:
    CPhoneFSMActionsBase();
    virtual ~CPhoneFSMActionsBase();

    int m_4;
};

class CPhoneFSMActions : public CPhoneFSMActionsBase {
public:
    CPhoneFSMActions(CTelephonyPresCtrl *telephonyPresCtrl);
    virtual ~CPhoneFSMActions();

private:
    CTelephonyPresCtrl *m_8;
    CCallLsObj m_12;
    int m_16[39];
    CFieldG m_172;
};

CPhoneFSMActions::CPhoneFSMActions(CTelephonyPresCtrl *telephonyPresCtrl)
    : m_8(telephonyPresCtrl)
{
}
