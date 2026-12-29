/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CGSNavDataMember24C1Ev=0x08db8690 _ZN19CSNavHmiTriggerBaseC2Ev=0x08db702c */

class CSNavHmiTriggerBase {
public:
    CSNavHmiTriggerBase();
    int m_base;
};

class CGSNavDataMember24 : public CSNavHmiTriggerBase {
public:
    CGSNavDataMember24();
    int m_4;
};

CGSNavDataMember24::CGSNavDataMember24()
    : m_4(0)
{
}
