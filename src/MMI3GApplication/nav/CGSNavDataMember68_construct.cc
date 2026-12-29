/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CGSNavDataMember68C1Ev=0x08db87a8 _ZN19CSNavHmiTriggerBaseC2Ev=0x08db702c */

class CSNavHmiTriggerBase {
public:
    CSNavHmiTriggerBase();
    int m_base;
};

class CGSNavDataMember68 : public CSNavHmiTriggerBase {
public:
    CGSNavDataMember68();
    int m_4;
};

CGSNavDataMember68::CGSNavDataMember68()
    : m_4(0)
{
}
