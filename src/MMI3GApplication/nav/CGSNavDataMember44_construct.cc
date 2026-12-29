/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CGSNavDataMember44C1Ev=0x08db8700 _ZN19CSNavHmiTriggerBaseC2Ev=0x08db702c */

class CSNavHmiTriggerBase {
public:
    CSNavHmiTriggerBase();
    int m_base;
};

class CGSNavDataMember44 : public CSNavHmiTriggerBase {
public:
    CGSNavDataMember44();
    int m_4;
};

CGSNavDataMember44::CGSNavDataMember44()
    : m_4(0)
{
}
