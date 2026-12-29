/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CSNavHmiTriggerBaseC2Ev=0x08db702c _ZN27CGSNavCurrentLDDataMember44C1Ev=0x08dc5e14 */

class CSNavHmiTriggerBase {
public:
    CSNavHmiTriggerBase();
    int m_base;
};

class CGSNavCurrentLDDataMember44 : public CSNavHmiTriggerBase {
public:
    CGSNavCurrentLDDataMember44();
    int m_4;
};

CGSNavCurrentLDDataMember44::CGSNavCurrentLDDataMember44()
    : m_4(0)
{
}
