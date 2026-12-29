/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CSNavHmiTriggerBaseC2Ev=0x08db702c _ZN20CGSNavLiDataMember16C1Ev=0x08dc2f8c */

class CSNavHmiTriggerBase {
public:
    CSNavHmiTriggerBase();
    int m_base;
};

class CGSNavLiDataMember16 : public CSNavHmiTriggerBase {
public:
    CGSNavLiDataMember16();
    int m_4;
};

CGSNavLiDataMember16::CGSNavLiDataMember16()
    : m_4(0)
{
}
