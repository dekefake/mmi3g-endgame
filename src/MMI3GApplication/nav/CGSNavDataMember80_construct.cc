/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CGSNavDataMember80C1Ev=0x08db87e0 _ZN19CSNavHmiTriggerBaseC2Ev=0x08db702c */

class CSNavHmiTriggerBase {
public:
    CSNavHmiTriggerBase();
    int m_base;
};

class CGSNavDataMember80 : public CSNavHmiTriggerBase {
public:
    CGSNavDataMember80();
    int m_4;
};

CGSNavDataMember80::CGSNavDataMember80()
    : m_4(0)
{
}
