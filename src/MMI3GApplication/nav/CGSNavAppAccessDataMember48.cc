/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CSNavHmiTriggerBaseC2Ev=0x08db702c _ZN27CGSNavAppAccessDataMember48C1Ev=0x08dbf050 */

class CSNavHmiTriggerBase {
public:
    CSNavHmiTriggerBase();
    int m_base;
};

class CGSNavAppAccessDataMember48 : public CSNavHmiTriggerBase {
public:
    CGSNavAppAccessDataMember48();
    int m_4;
};

CGSNavAppAccessDataMember48::CGSNavAppAccessDataMember48()
    : m_4(0)
{
}
