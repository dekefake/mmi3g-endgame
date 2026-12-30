/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CGSNavDataMember52C1Ev=0x08db8738 _ZN19CSNavHmiTriggerBaseC2Ev=0x08db702c */

class CSNavHmiTriggerBase {
public:
    CSNavHmiTriggerBase();
    int m_base;
};

class CGSNavDataMember52 : public CSNavHmiTriggerBase {
public:
    CGSNavDataMember52();
    int m_4;
};

CGSNavDataMember52::CGSNavDataMember52()
    : m_4(0)
{
}
