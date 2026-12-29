/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CCallFSMActions=0x097083ac _ZN19CCallFSMActionsBaseC2Ev=0x092219ec _ZN15CCallFSMActionsC1EP18CTelephonyPresCtrl=0x08998aa0 */

#pragma interface

class CTelephonyPresCtrl;

class CCallFSMActionsBase {
public:
    CCallFSMActionsBase();
    virtual ~CCallFSMActionsBase();

    int m_4;
};

class CCallFSMActions : public CCallFSMActionsBase {
public:
    CCallFSMActions(CTelephonyPresCtrl *telephonyPresCtrl);
    virtual ~CCallFSMActions();

private:
    CTelephonyPresCtrl *m_8;
};

CCallFSMActions::CCallFSMActions(CTelephonyPresCtrl *telephonyPresCtrl)
{
    m_8 = telephonyPresCtrl;
}
