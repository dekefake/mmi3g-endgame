/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CSNavHmiTriggerBaseC2Ev=0x08db702c _ZN27CGSNavAppAccessDataMember40C1Ev=0x08dbf018 */

class CSNavHmiTriggerBase {
public:
    CSNavHmiTriggerBase();
    int m_base;
};

class CGSNavAppAccessDataMember40 : public CSNavHmiTriggerBase {
public:
    CGSNavAppAccessDataMember40();
    int m_4;
};

CGSNavAppAccessDataMember40::CGSNavAppAccessDataMember40()
    : m_4(0)
{
}
