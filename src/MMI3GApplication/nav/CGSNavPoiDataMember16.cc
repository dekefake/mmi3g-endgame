/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CSNavHmiTriggerBaseC2Ev=0x08db702c _ZN21CGSNavPoiDataMember16C1Ev=0x08dc1ef8 */

class CSNavHmiTriggerBase {
public:
    CSNavHmiTriggerBase();
    int m_base;
};

class CGSNavPoiDataMember16 : public CSNavHmiTriggerBase {
public:
    CGSNavPoiDataMember16();
    int m_4;
};

CGSNavPoiDataMember16::CGSNavPoiDataMember16()
    : m_4(0)
{
}
