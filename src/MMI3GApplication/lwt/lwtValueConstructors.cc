/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SLwtRecordC1Ev=0x08f06540 _ZN15CDetailHeadBaseC2Ev=0x08f1e5ec _ZN11CLwtInitObjC1Ev=0x0938a940 */

struct SLwtRecord {
    SLwtRecord();

    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
};

class CDetailHeadBase {
public:
    CDetailHeadBase();
    int m_base;
};

class CLwtInitObj : public CDetailHeadBase {
public:
    CLwtInitObj();
    int m_4;
};
SLwtRecord::SLwtRecord() : m_4(1), m_8(0), m_12(1)
{
}

CLwtInitObj::CLwtInitObj() : m_4(0)
{
}
