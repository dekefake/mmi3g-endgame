/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGSNavDataMember164C1Ev=0x08db8930 _ZN19CSNavHmiTriggerBaseC2Ev=0x08db702c */

class CSNavHmiTriggerBase {
public:
    CSNavHmiTriggerBase();
    int m_base;
};

class CGSNavDataMember164 : public CSNavHmiTriggerBase {
public:
    CGSNavDataMember164();
    int m_4;
};

CGSNavDataMember164::CGSNavDataMember164()
    : m_4(0)
{
}
