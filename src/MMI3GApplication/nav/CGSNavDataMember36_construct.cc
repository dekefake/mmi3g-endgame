/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CGSNavDataMember36C1Ev=0x08db86c8 _ZN19CSNavHmiTriggerBaseC2Ev=0x08db702c */

class CSNavHmiTriggerBase {
public:
    CSNavHmiTriggerBase();
    int m_base;
};

class CGSNavDataMember36 : public CSNavHmiTriggerBase {
public:
    CGSNavDataMember36();
    int m_4;
};

CGSNavDataMember36::CGSNavDataMember36()
    : m_4(0)
{
}
