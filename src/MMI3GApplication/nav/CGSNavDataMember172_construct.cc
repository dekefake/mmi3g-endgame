/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGSNavDataMember172C1Ev=0x08db8968 _ZN19CSNavHmiTriggerBaseC2Ev=0x08db702c */

class CSNavHmiTriggerBase {
public:
    CSNavHmiTriggerBase();
    int m_base;
};

class CGSNavDataMember172 : public CSNavHmiTriggerBase {
public:
    CGSNavDataMember172();
    int m_4;
};

CGSNavDataMember172::CGSNavDataMember172()
    : m_4(0)
{
}
