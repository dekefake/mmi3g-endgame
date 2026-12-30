/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGSNavDataMember148C1Ev=0x08db88f8 _ZN19CSNavHmiTriggerBaseC2Ev=0x08db702c */

class CSNavHmiTriggerBase {
public:
    CSNavHmiTriggerBase();
    int m_base;
};

class CGSNavDataMember148 : public CSNavHmiTriggerBase {
public:
    CGSNavDataMember148();
    int m_4;
};

CGSNavDataMember148::CGSNavDataMember148()
    : m_4(0)
{
}
