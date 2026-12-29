/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGSNavDataMember104C1Ev=0x08db8850 _ZN19CSNavHmiTriggerBaseC2Ev=0x08db702c */

class CSNavHmiTriggerBase {
public:
    CSNavHmiTriggerBase();
    int m_base;
};

class CGSNavDataMember104 : public CSNavHmiTriggerBase {
public:
    CGSNavDataMember104();
    int m_4;
};

CGSNavDataMember104::CGSNavDataMember104()
    : m_4(0)
{
}
